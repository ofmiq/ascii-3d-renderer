#pragma once

#include <vector>

#include "../math/vec.hpp"

enum class ShapeType { Sphere, Cube, Torus };

struct Vertex {
  Vector position;
  Vector normal;
};

class Shape {
 public:
  virtual const std::vector<Vertex>& get_vertices() const = 0;
  virtual ~Shape() = default;
};
