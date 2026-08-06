#pragma once

class Vector {
 public:
  double x = 0.0;
  double y = 0.0;
  double z = 0.0;

 public:
  Vector();
  Vector(double x, double y, double z);
  double dot(const Vector& other) const;
  double length() const;
  void normalize();
  Vector normalized() const;
  Vector& operator-=(const Vector& other);
  Vector& operator/=(const double other);
};

Vector operator-(const Vector& a, const Vector& b);
Vector operator/(const Vector& a, const double b);
