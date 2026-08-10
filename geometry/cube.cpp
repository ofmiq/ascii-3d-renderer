#include "cube.hpp"

Cube::Cube(double side, size_t segments) : side(side), segments(segments) {
  double h = side / 2.0;

  faces = {
      // Front (Z = h)
      {{Vector(-h, -h, h), Vector(h, -h, h), Vector(h, h, h), Vector(-h, h, h)}, Vector(0, 0, 1)},
      // Back (Z = -h)
      {{Vector(h, -h, -h), Vector(-h, -h, -h), Vector(-h, h, -h), Vector(h, h, -h)},
       Vector(0, 0, -1)},
      // Top (Y = h)
      {{Vector(-h, h, h), Vector(h, h, h), Vector(h, h, -h), Vector(-h, h, -h)}, Vector(0, 1, 0)},
      // Bottom (Y = -h)
      {{Vector(-h, -h, -h), Vector(h, -h, -h), Vector(h, -h, h), Vector(-h, -h, h)},
       Vector(0, -1, 0)},
      // Right (X = h)
      {{Vector(h, -h, h), Vector(h, -h, -h), Vector(h, h, -h), Vector(h, h, h)}, Vector(1, 0, 0)},
      // Left (X = -h)
      {{Vector(-h, -h, -h), Vector(-h, -h, h), Vector(-h, h, h), Vector(-h, h, -h)},
       Vector(-1, 0, 0)}};

  for (const Face& face : faces) {
    const Vector& corner_0 = face.corners[0];
    const Vector& corner_1 = face.corners[1];
    const Vector& corner_2 = face.corners[2];
    const Vector& corner_3 = face.corners[3];

    for (size_t i = 0; i <= segments; ++i) {
      const double u = static_cast<double>(i) / segments;

      for (size_t j = 0; j <= segments; ++j) {
        const double v = static_cast<double>(j) / segments;

        Vertex vertex;

        vertex.position = {(1 - u) * (1 - v) * corner_0.x + u * (1 - v) * corner_1.x +
                               u * v * corner_2.x + (1 - u) * v * corner_3.x,
                           (1 - u) * (1 - v) * corner_0.y + u * (1 - v) * corner_1.y +
                               u * v * corner_2.y + (1 - u) * v * corner_3.y,
                           (1 - u) * (1 - v) * corner_0.z + u * (1 - v) * corner_1.z +
                               u * v * corner_2.z + (1 - u) * v * corner_3.z};

        vertex.normal = face.normal;

        vertices.push_back(vertex);
      }
    }
  }
}

const std::vector<Vertex>& Cube::get_vertices() const { return vertices; }
