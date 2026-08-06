#pragma once

#include "../geometry/torus.hpp"
#include "../math/mat.hpp"
#include "screen.hpp"

class Renderer {
 private:
  Screen& screen;

 public:
  Renderer(Screen& screen);
  void render(const Torus& torus, const Matrix& rotation);
};
