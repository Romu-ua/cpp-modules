// Copyright 2026 hyamamot
#ifndef CPP04_EX00_INCLUDE_WRONGDOG_HPP_
#define CPP04_EX00_INCLUDE_WRONGDOG_HPP_

#include <string>
#include "include/WrongAnimal.hpp"

class WrongDog : public WrongAnimal {
 public:
  WrongDog();
  WrongDog(const WrongDog& other);
  WrongDog& operator=(const WrongDog& rhs);
  ~WrongDog();

  void makeSound() const;
};

#endif  // CPP04_EX00_INCLUDE_WRONGDOG_HPP_
