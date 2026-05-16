// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/Animal.hpp"
#include "include/Cat.hpp"

Cat::Cat() : Animal("Cat") {
  std::cout << "Cat: default constructor" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other) {
  std::cout << "Cat: copy constructor" << std::endl;
}

Cat& Cat::operator=(const Cat& rhs) {
  std::cout << "Cat: copy assignment operator" << std::endl;
  if (this != &rhs) {
    Animal::operator=(rhs);
  }
  return *this;
}

Cat::~Cat() {
  std::cout << "Cat: destructor" << std::endl;
}

void Cat::makeSound()  const {
  std::cout << "Meow. I am cat. I require food and respect" << std::endl;
}
