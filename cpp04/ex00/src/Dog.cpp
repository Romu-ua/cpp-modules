// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/Animal.hpp"
#include "include/Dog.hpp"

Dog::Dog() : Animal("Dog") {
  std::cout << "Dog: default constructor" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other) {
  std::cout << "Dog: copy constructor" << std::endl;
}

Dog& Dog::operator=(const Dog& rhs) {
  std::cout << "Dog: copy assignment operator" << std::endl;
  if (this != & rhs) {
    Animal::operator=(rhs);
  }
  return *this;
}

Dog::~Dog() {
  std::cout << "Dog: desturctor" << std::endl;
}

void Dog::makeSound() const {
  std::cout << "Woof! I am dog. You are my best friend!" << std::endl;
}
