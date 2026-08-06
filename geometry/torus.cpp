#include "torus.hpp"

#include <cmath>

Torus::Torus(double major_radius, double minor_radius, size_t rings, size_t sides)
    : major_radius(major_radius), minor_radius(minor_radius), rings(rings), sides(sides) {
  for (std::size_t i = 0; i < rings; ++i) {
    const double phi = 2.0 * M_PI * i / rings;

    for (std::size_t j = 0; j < sides; ++j) {
      const double theta = 2.0 * M_PI * j / sides;

      Vertex vertex;

      vertex.position = {(major_radius + minor_radius * std::cos(theta)) * std::cos(phi),
                         (major_radius + minor_radius * std::cos(theta)) * std::sin(phi),
                         minor_radius * std::sin(theta)};

      vertex.normal = {std::cos(theta) * std::cos(phi), std::cos(theta) * std::sin(phi),
                       std::sin(theta)};

      vertices.push_back(vertex);
    }
  }
}

const std::vector<Vertex>& Torus::get_vertices() const { return vertices; }
