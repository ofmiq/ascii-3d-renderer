#pragma once

#include "../geometry/shape.hpp"
#include "../math/mat.hpp"
#include "screen.hpp"

class Renderer {
 private:
  Screen& screen;

 public:
  Renderer(Screen& screen);
  void render(const Shape& shape, const Matrix& rotation);
};
