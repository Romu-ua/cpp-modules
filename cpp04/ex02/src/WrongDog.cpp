// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/WrongAnimal.hpp"
#include "include/WrongDog.hpp"

WrongDog::WrongDog() : WrongAnimal("WrongDog") {
  std::cout << "WrongDog: default constructor" << std::endl;
}

WrongDog::WrongDog(const WrongDog& other) : WrongAnimal(other) {
  std::cout << "WrongDog: copy constructor" << std::endl;
}

WrongDog& WrongDog::operator=(const WrongDog& rhs) {
  std::cout << "WrongDog: copy assingment operator" << std::endl;
  if (this != &rhs) {
    WrongAnimal::operator=(rhs);
  }
  return *this;
}

WrongDog::~WrongDog() {
  std::cout << "WrongDog: destructor" << std::endl;
}

void WrongDog::makeSound() const {
  std::cout << "WrongDog woooof" << std::endl;
}
