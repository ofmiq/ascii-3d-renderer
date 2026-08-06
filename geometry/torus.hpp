#pragma once

#include <vector>

#include "../math/vec.hpp"

struct Vertex {
  Vector position;
  Vector normal;
};

class Torus {
 private:
  double major_radius;
  double minor_radius;
  size_t rings;
  size_t sides;
  std::vector<Vertex> vertices;

 public:
  Torus(double major_radius, double minor_radius, size_t rings, size_t sides);
  const std::vector<Vertex>& get_vertices() const;
};
