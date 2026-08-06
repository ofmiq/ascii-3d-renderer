#include "mat.hpp"

#include <cmath>
#include <initializer_list>

Matrix::Matrix() {
  for (int i = 0; i < 3; ++i) {
    for (int j = 0; j < 3; ++j) {
      if (i == j) {
        data[i][j] = 1;
      } else {
        data[i][j] = 0;
      }
    }
  }
}

Matrix::Matrix(std::initializer_list<std::initializer_list<double>> list) {
  size_t i = 0;

  for (const auto& rows : list) {
    size_t j = 0;

    for (double value : rows) {
      data[i][j] = value;
      ++j;
    }
    ++i;
  }
}

Matrix Matrix::rotationX(double angle) {
  double sin = std::sin(angle);
  double cos = std::cos(angle);
  Matrix result = {{1, 0, 0}, {0, cos, -sin}, {0, sin, cos}};
  return result;
}

Matrix Matrix::rotationY(double angle) {
  double sin = std::sin(angle);
  double cos = std::cos(angle);
  Matrix result = {{cos, 0, sin}, {0, 1, 0}, {-sin, 0, cos}};
  return result;
}

Matrix Matrix::rotationZ(double angle) {
  double sin = std::sin(angle);
  double cos = std::cos(angle);
  Matrix result = {{cos, -sin, 0}, {sin, cos, 0}, {0, 0, 1}};
  return result;
}

Matrix Matrix::operator*(const Matrix& m) const {
  Matrix result = Matrix();
  for (int i = 0; i < 3; ++i) {
    for (int j = 0; j < 3; ++j) {
      double sum = 0.0;
      for (int k = 0; k < 3; ++k) {
        sum += data[i][k] * m.data[k][j];
      }
      result.data[i][j] = sum;
    }
  }
  return result;
}

Vector Matrix::operator*(const Vector& v) const {
  return {data[0][0] * v.x + data[0][1] * v.y + data[0][2] * v.z,
          data[1][0] * v.x + data[1][1] * v.y + data[1][2] * v.z,
          data[2][0] * v.x + data[2][1] * v.y + data[2][2] * v.z};
}
