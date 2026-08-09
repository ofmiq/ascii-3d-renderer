#pragma once

#include "shape.hpp"

class Torus : public Shape {
 private:
  double major_radius;
  double minor_radius;
  size_t rings;
  size_t sides;
  std::vector<Vertex> vertices;

 public:
  Torus(double major_radius, double minor_radius, size_t rings, size_t sides);
  const std::vector<Vertex>& get_vertices() const override;
};
