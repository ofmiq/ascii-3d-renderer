#include "sphere.hpp"

#include <cmath>

Sphere::Sphere(double radius, size_t rings, size_t sides)
    : radius(radius), rings(rings), sides(sides) {
  for (size_t i = 0; i < rings; ++i) {
    const double phi = 2.0 * M_PI * i / rings;

    for (size_t j = 0; j <= sides; ++j) {
      const double theta = M_PI * j / sides;

      Vertex vertex;

      vertex.position = {radius * std::sin(theta) * std::cos(phi),
                         radius * std::sin(theta) * std::sin(phi), radius * std::cos(theta)};

      vertex.normal = {std::sin(theta) * std::cos(phi), std::sin(theta) * std::sin(phi),
                       std::cos(theta)};

      vertices.push_back(vertex);
    }
  }
}

const std::vector<Vertex>& Sphere::get_vertices() const { return vertices; }
