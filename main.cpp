#include <chrono>
#include <iostream>
#include <thread>

#include "geometry/cube.hpp"
#include "geometry/shape.hpp"
#include "geometry/sphere.hpp"
#include "geometry/torus.hpp"
#include "graphics/render.hpp"
#include "math/mat.hpp"

static ShapeType chose_shape_type() {
  std::cout << "Choose shape: 1 - sphere, 2 - cube, 3 - torus\n";
  size_t choice;
  std::cin >> choice;
  return static_cast<ShapeType>(choice - 1);
}

static Shape* create_shape(ShapeType type) {
  switch (type) {
    case ShapeType::Sphere:
      return new Sphere(2.0, 32, 32);
    case ShapeType::Cube:
      return new Cube(4.0, 32);
    case ShapeType::Torus:
      return new Torus(2.0, 0.7, 32, 32);
    default:
      return nullptr;
  }
}

int main() {
  Screen screen(142, 33);
  Renderer renderer(screen);

  ShapeType type = chose_shape_type();
  Shape* shape = create_shape(type);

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
