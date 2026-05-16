// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/WrongAnimal.hpp"

WrongAnimal::WrongAnimal() {
  std::cout << "WrongAnimal: default constructor" << std::endl;
}

WrongAnimal::WrongAnimal(std::string type) : type_(type) {
  std::cout << "WrongAnimal: constructor with argument" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) : type_(other.type_) {
  std::cout << "WrongAnimal: copy constructor" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& rhs) {
  std::cout << "WrongAnimal: copy assignment operator" << std::endl;
  if (this != &rhs) {
    type_ = rhs.type_;
  }
  return *this;
}

WrongAnimal::~WrongAnimal() {
  std::cout << "WrongAnimal destructor" << std::endl;
}

void WrongAnimal::makeSound() const {
  std::cout << "WrongAnimal sound" << std::endl;
}

std::string WrongAnimal::getType() const {
  return type_;
}
