// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/Animal.hpp"

Animal::Animal() {
  std::cout << "Animal: default constructor" << std::endl;
}

Animal::Animal(std::string type) : type_(type) {
  std::cout << "Animal: constructor with arguemnt." << std::endl;
}

Animal::Animal(const Animal& other) : type_(other.type_) {
  std::cout << "Animal copy constructor" << std::endl;
}

Animal& Animal::operator=(const Animal& rhs) {
  std::cout << "copy assignment operator" << std::endl;
  if (this != &rhs) {
    type_ = rhs.type_;
  }
  return *this;
}

Animal::~Animal() {
  std::cout << "Animal destructor" << std::endl;
}

std::string Animal::getType() const {
  return type_;
}

void Animal::makeSound() const {
  std::cout << "The Answer to the Ultimate Question of Life, the Universe, "
               "and Everything is 'Animal'"
            << std::endl;
}
