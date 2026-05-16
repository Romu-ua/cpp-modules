// Copyright 2026 hyamamot
#ifndef CPP04_EX00_INCLUDE_CAT_HPP_
#define CPP04_EX00_INCLUDE_CAT_HPP_

#include <string>
#include "include/Animal.hpp"

class Cat : public Animal {
 public:
  Cat();
  Cat(const Cat& other);
  Cat& operator=(const Cat& rhs);
  ~Cat();

  void makeSound() const;
};

#endif  // CPP04_EX00_INCLUDE_CAT_HPP_
