// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/AAnimal.hpp"
#include "include/Cat.hpp"
#include "include/Brain.hpp"

Cat::Cat() : AAnimal("Cat") {
  std::cout << "Cat: default constructor" << std::endl;
  brain_ = new Brain();
}

Cat::Cat(const Cat& other) : AAnimal(other) {
  std::cout << "Cat: copy constructor" << std::endl;
  brain_ = new Brain(*other.brain_);
}

Cat& Cat::operator=(const Cat& rhs) {
  std::cout << "Cat: copy assignment operator" << std::endl;
  if (this != &rhs) {
    AAnimal::operator=(rhs);
    *brain_ = *rhs.brain_;
  }
  return *this;
}

Cat::~Cat() {
  std::cout << "Cat: destructor" << std::endl;
  delete brain_;
}

void Cat::makeSound()  const {
  std::cout << "Meow. I am cat. I require food and respect" << std::endl;
}
