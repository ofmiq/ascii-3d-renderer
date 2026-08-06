#include "vec.hpp"

#include <cmath>
#include <iostream>

Vector::Vector() = default;

Vector::Vector(double x, double y, double z) : x(x), y(y), z(z) {}

double Vector::dot(const Vector& other) const {
  double result = 0.0;
  result = x * other.x + y * other.y + z * other.z;
  return result;
}

double Vector::length() const { return std::sqrt(x * x + y * y + z * z); }

void Vector::normalize() {
  double len = length();
  x /= len;
  y /= len;
  z /= len;
}

Vector Vector::normalized() const {
  double len = length();
  if (len == 0) {
    return {0.0, 0.0, 0.0};
  }
  return {x / len, y / len, z / len};
}

Vector& Vector::operator-=(const Vector& other) {
  x -= other.x;
  y -= other.y;
  z -= other.z;
  return *this;
}

Vector& Vector::operator/=(const double other) {
  x /= other;
  y /= other;
  z /= other;
  return *this;
}

Vector operator-(const Vector& a, const Vector& b) {
  Vector copy = a;
  copy.x -= b.x;
  copy.y -= b.y;
  copy.z -= b.z;
  return copy;
}

Vector operator/(const Vector& a, const double b) {
  Vector copy = a;
  copy.x /= b;
  copy.y /= b;
  copy.z /= b;
  return copy;
}

std::ostream& operator<<(std::ostream& os, const Vector& vec) {
  return os << vec.x << ' ' << vec.y << ' ' << vec.z;
}
