#include <chrono>
#include <iostream>
#include <thread>

#include "geometry/torus.hpp"
#include "graphics/render.hpp"
#include "math/mat.hpp"

int main() {
  Screen screen(120, 40);
  Renderer renderer(screen);
  Torus torus(2.0, 0.7, 64, 32);

  double angle = 0.0;

  while (true) {
    screen.clear();

    Matrix rotation = Matrix::rotationX(angle * 0.5) * Matrix::rotationY(angle);

    renderer.render(torus, rotation);

    screen.display();

    angle += 0.03;

    std::this_thread::sleep_for(std::chrono::milliseconds(16));
  }
}
