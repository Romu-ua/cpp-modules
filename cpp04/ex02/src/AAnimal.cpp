// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/AAnimal.hpp"

AAnimal::AAnimal() {
  std::cout << "AAnimal: default constructor" << std::endl;
}

AAnimal::AAnimal(std::string type) : type_(type) {
  std::cout << "AAnimal: constructor with arguemnt" << std::endl;
}

AAnimal::AAnimal(const AAnimal& other) : type_(other.type_) {
  std::cout << "AAnimal: copy constructor" << std::endl;
}

AAnimal& AAnimal::operator=(const AAnimal& rhs) {
  std::cout << "AAnimal: copy assignment operator" << std::endl;
  if (this != &rhs) {
    type_ = rhs.type_;
  }
  return *this;
}

AAnimal::~AAnimal() {
  std::cout << "AAnimal: destructor" << std::endl;
}

std::string AAnimal::getType() const {
  return type_;
}

void AAnimal::makeSound() const {
  std::cout << "The Answer to the Ultimate Question of Life, the Universe, "
               "and Everything is 'AAnimal'"
            << std::endl;
}
