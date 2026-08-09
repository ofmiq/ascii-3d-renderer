#include <chrono>
#include <iostream>
#include <thread>

#include "geometry/sphere.hpp"
#include "geometry/torus.hpp"
#include "graphics/render.hpp"
#include "math/mat.hpp"

int main() {
  Screen screen(120, 40);
  Renderer renderer(screen);

  std::cout << "Choose shape: 1 - torus, 2 - sphere\n";
  size_t choice;
  std::cin >> choice;

  Torus torus(2.0, 0.7, 64, 32);
  Sphere sphere(2.0, 32, 32);

  const Shape* shape =
      (choice == 2) ? static_cast<const Shape*>(&sphere) : static_cast<const Shape*>(&torus);

  double angle = 0.0;

  while (true) {
    screen.clear();

    Matrix rotation = Matrix::rotationX(angle * 0.5) * Matrix::rotationY(angle);

    renderer.render(*shape, rotation);

    screen.display();

    angle += 0.01;

    std::this_thread::sleep_for(std::chrono::milliseconds(16));
  }
}
