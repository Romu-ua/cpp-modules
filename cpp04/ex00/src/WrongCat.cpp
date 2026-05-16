// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/WrongAnimal.hpp"
#include "include/WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat") {
  std::cout << "WrongCat: default constructor" << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other) {
  std::cout << "WrongCat: copy constructor" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& rhs) {
  std::cout << "WrongCat: copy assingment operator" << std::endl;
  if (this != &rhs) {
    WrongAnimal::operator=(rhs);
  }
  return *this;
}

WrongCat::~WrongCat() {
  std::cout << "WrongCat: destructor" << std::endl;
}

void WrongCat::makeSound() const {
  std::cout << "WrongCat nyanyanya" << std::endl;
}
