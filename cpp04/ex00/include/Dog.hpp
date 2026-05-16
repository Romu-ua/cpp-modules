// Copyright 2026 hyamamot
#ifndef CPP04_EX00_INCLUDE_DOG_HPP_
#define CPP04_EX00_INCLUDE_DOG_HPP_

#include <string>
#include "include/Animal.hpp"

class Dog : public Animal {
 public:
  Dog();
  Dog(const Dog& other);
  Dog& operator=(const Dog& rhs);
  ~Dog();

  void makeSound() const;
};

#endif  // CPP04_EX00_INCLUDE_DOG_HPP_
