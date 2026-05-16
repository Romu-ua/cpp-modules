// Copyright 2026 hyamamot
#ifndef CPP04_EX01_INCLUDE_CAT_HPP_
#define CPP04_EX01_INCLUDE_CAT_HPP_

#include <string>
#include "include/Animal.hpp"
#include "include/Brain.hpp"

class Cat : public Animal {
 public:
  Cat();
  Cat(const Cat& other);
  Cat& operator=(const Cat& rhs);
  ~Cat();

  void makeSound() const;

 private:
  Brain* brain_;
};

#endif  // CPP04_EX01_INCLUDE_CAT_HPP_
