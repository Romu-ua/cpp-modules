// Copyright 2026 hyamamot
#ifndef EX00_INCLUDE_FIXED_HPP_
#define EX00_INCLUDE_FIXED_HPP_

class Fixed {
 public:
  Fixed();
  Fixed(const Fixed& other);
  Fixed& operator=(const Fixed& rhs);
  ~Fixed();

  int getRawBits(void) const;
  void setRawBits(int const raw);

 private:
  static const int fractional_ = 8;
  int raw_;
};

#endif  // EX00_INCLUDE_FIXED_HPP_
