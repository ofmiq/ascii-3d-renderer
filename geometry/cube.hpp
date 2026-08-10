#pragma once

#include <array>

#include "shape.hpp"

struct Face {
  std::array<Vector, 4> corners;
  Vector normal;
};

class Cube : public Shape {
 private:
  double side;
  size_t segments;
  std::vector<Face> faces;
  std::vector<Vertex> vertices;

 public:
  Cube(double side, size_t segments);
  const std::vector<Vertex>& get_vertices() const override;
};
