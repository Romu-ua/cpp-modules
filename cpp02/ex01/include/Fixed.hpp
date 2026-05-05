// Copyright 2026 hyamamot
#ifndef EX01_INCLUDE_FIXED_HPP_
#define EX01_INCLUDE_FIXED_HPP_

#include <ostream>

class Fixed {
 public:
  Fixed();
  explicit Fixed(const int raw);
  explicit Fixed(const float raw);
  Fixed& operator=(const Fixed& rhs);
  Fixed(const Fixed& other);
  ~Fixed();

  int getRawBits(void) const;
  void setRawBits(int const raw);

  float toFloat(void) const;
  int toInt(void) const;

 private:
  static const int fractional_ = 8;
  int raw_;
};

std::ostream& operator<<(std::ostream& os, const Fixed& fixed);

#endif  // EX01_INCLUDE_FIXED_HPP_
