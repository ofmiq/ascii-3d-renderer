#pragma once

#include "shape.hpp"

class Sphere : public Shape {
 private:
  double radius;
  size_t rings;
  size_t sides;
  std::vector<Vertex> vertices;

 public:
  Sphere(double radius, size_t rings, size_t sides);
  const std::vector<Vertex>& get_vertices() const override;
};
