#include "render.hpp"

#include <string>

Renderer::Renderer(Screen& screen) : screen(screen) {}

void Renderer::render(const Torus& torus, const Matrix& rotation) {
  const double camera_distance = 5.0;
  const double focal_length = 30.0;
  const double aspect = 2.0;

  const Vector light_dir = Vector{0.0, 1.0, -1.0}.normalized();

  const std::string shades = ".,-~:;=!*#$@";

  for (const Vertex& vertex : torus.get_vertices()) {
    Vector position = rotation * vertex.position;
    position.z += camera_distance;

    if (position.z <= 0) continue;

    const double projected_x = focal_length * position.x / position.z;
    const double projected_y = focal_length * position.y / (position.z * aspect);

    const double screen_x_d = projected_x + screen.get_width() / 2.0;
    const double screen_y_d = projected_y + screen.get_height() / 2.0;

    if (screen_x_d < 0 || screen_y_d < 0) continue;

    const size_t screen_x = static_cast<size_t>(screen_x_d);
    const size_t screen_y = static_cast<size_t>(screen_y_d);

    if (screen_x >= screen.get_width() || screen_y >= screen.get_height()) continue;

    Vector rotated_normal = rotation * vertex.normal;

    double NdotL = rotated_normal.dot(light_dir);

    char symbol = ' ';
    if (NdotL > 0) {
      size_t shade_index = static_cast<size_t>(NdotL * (shades.size() - 1));
      symbol = shades[shade_index];
    } else {
      symbol = '.';
    }

    screen.set_pixel(screen_x, screen_y, symbol, position.z);
  }
}
