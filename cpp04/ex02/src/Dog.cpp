// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/AAnimal.hpp"
#include "include/Dog.hpp"
#include "include/Brain.hpp"

Dog::Dog() : AAnimal("Dog") {
  std::cout << "Dog: default constructor" << std::endl;
  brain_ = new Brain();
}

Dog::Dog(const Dog& other) : AAnimal(other) {
  std::cout << "Dog: copy constructor" << std::endl;
  brain_ = new Brain(*other.brain_);
}

Dog& Dog::operator=(const Dog& rhs) {
  std::cout << "Dog: copy assignment operator" << std::endl;
  if (this != & rhs) {
    AAnimal::operator=(rhs);
    *brain_ = *rhs.brain_;
  }
  return *this;
}

Dog::~Dog() {
  std::cout << "Dog: desturctor" << std::endl;
  delete brain_;
}

void Dog::makeSound() const {
  std::cout << "Woof! I am dog. You are my best friend!" << std::endl;
}
