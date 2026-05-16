// Copyright 2026 hyamamot
#ifndef CPP04_EX02_INCLUDE_DOG_HPP_
#define CPP04_EX02_INCLUDE_DOG_HPP_

#include <string>
#include "include/AAnimal.hpp"
#include "include/Brain.hpp"

class Dog : public AAnimal {
 public:
  Dog();
  Dog(const Dog& other);
  Dog& operator=(const Dog& rhs);
  ~Dog();

  void makeSound() const;
 private:
  Brain* brain_;
};

#endif  // CPP04_EX02_INCLUDE_DOG_HPP_
