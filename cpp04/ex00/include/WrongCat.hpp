// Copyright 2026 hyamamot
#ifndef CPP04_EX00_INCLUDE_WRONGCAT_HPP_
#define CPP04_EX00_INCLUDE_WRONGCAT_HPP_

#include <string>
#include "include/WrongAnimal.hpp"

class WrongCat : public WrongAnimal {
 public:
  WrongCat();
  WrongCat(const WrongCat& other);
  WrongCat& operator=(const WrongCat& rhs);
  ~WrongCat();

  void makeSound() const;
};

#endif  // CPP04_EX00_INCLUDE_WRONGCAT_HPP_
