#pragma once

#include <initializer_list>

#include "vec.hpp"

class Matrix {
 private:
  double data[3][3];

 public:
  Matrix();
  Matrix(std::initializer_list<std::initializer_list<double>> list);

  static Matrix rotationX(double angle);
  static Matrix rotationY(double angle);
  static Matrix rotationZ(double angle);

  Matrix operator*(const Matrix& m) const;
  Vector operator*(const Vector& v) const;
};
