// Copyright 2026 hyamamot
#include <iostream>
#include <string>

#include "include/Brain.hpp"

Brain::Brain() {
  std::cout << "Brain: default constructor" << std::endl;
}

Brain::Brain(const Brain& other) {
  std::cout << "Brain: copy constructor" << std::endl;
  for (int i = 0; i < 100; i++) {
    ideas_[i] = other.ideas_[i];
  }
}

Brain& Brain::operator=(const Brain& rhs) {
  std::cout << "Brain: copy assignment operator" << std::endl;
  if (this != &rhs) {
    for (int i = 0; i < 100; i++) {
      ideas_[i] = rhs.ideas_[i];
    }
  }
  return *this;
}

Brain::~Brain() {
  std::cout << "Brain: destructor" << std::endl;
}
