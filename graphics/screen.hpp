#pragma once

#include <vector>

class Screen {
 private:
  size_t width;
  size_t height;
  std::vector<char> pixels;
  std::vector<double> depth_buffer;

 public:
  Screen(size_t width, size_t height);
  void clear();
  void display();
  void set_pixel(size_t x, size_t y, char symbol, double depth);

  size_t get_width() const;
  size_t get_height() const;

  char get_pixel(size_t x, size_t y) const;
  double get_depth(size_t x, size_t y) const;
};
