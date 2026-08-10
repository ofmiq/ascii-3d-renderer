#include <chrono>
#include <iostream>
#include <thread>

#include "geometry/cube.hpp"
#include "geometry/sphere.hpp"
#include "geometry/torus.hpp"
#include "graphics/render.hpp"
#include "math/mat.hpp"

int main() {
  Screen screen(142, 33);
  Renderer renderer(screen);

  std::cout << "Choose shape: 1 - torus, 2 - sphere, 3 - cube\n";
  size_t choice;
  std::cin >> choice;

  Torus torus(2.0, 0.7, 64, 32);
  Sphere sphere(2.0, 32, 32);
  Cube cube(4.0, 64);

  const Shape* shape = nullptr;

  switch (choice) {
    case 1:
      shape = static_cast<const Shape*>(&torus);
      break;
    case 2:
      shape = static_cast<const Shape*>(&sphere);
      break;
    case 3:
      shape = static_cast<const Shape*>(&cube);
      break;
    default:
      std::cout << "Invalid choice\n";
      return 1;
  }

  double angle = 0.0;

  while (true) {
    screen.clear();

    Matrix rotation = Matrix::rotationX(angle * 0.5) * Matrix::rotationY(angle);

    renderer.render(*shape, rotation);

    screen.display();

    angle += 0.03;

    std::this_thread::sleep_for(std::chrono::milliseconds(16));
  }
}
