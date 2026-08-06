#include "screen.hpp"

#include <algorithm>
#include <iostream>
#include <limits>

Screen::Screen(size_t width, size_t height)
    : width(width),
      height(height),
      pixels(width * height, ' '),
      depth_buffer(width * height, std::numeric_limits<double>::infinity()) {}

void Screen::clear() {
  std::fill(pixels.begin(), pixels.end(), ' ');
  std::fill(depth_buffer.begin(), depth_buffer.end(), std::numeric_limits<double>::infinity());
}

void Screen::display() {
  std::cout << "\033[H";

  std::string frame;

  for (size_t y = 0; y < height; ++y) {
    for (size_t x = 0; x < width; ++x) {
      frame += pixels[y * width + x];
    }
    frame += '\n';
  }

  std::cout << frame << std::flush;
}

void Screen::set_pixel(size_t x, size_t y, char symbol, double depth) {
  const size_t index = y * width + x;

  if (depth < depth_buffer[index]) {
    depth_buffer[index] = depth;
    pixels[index] = symbol;
  }
}

size_t Screen::get_height() const { return height; }
size_t Screen::get_width() const { return width; }

char Screen::get_pixel(size_t x, size_t y) const { return pixels[y * width + x]; }
double Screen::get_depth(size_t x, size_t y) const { return depth_buffer[y * width + x]; }
