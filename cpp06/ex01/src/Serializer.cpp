// Copyright 2026 hyamamot

#include <iostream>
#include "include/Serializer.hpp"

Serializer::Serializer() {
  std::cout << "Serializer: default constructor" << std::endl;
}

Serializer::Serializer(const Serializer& other) {
  std::cout << "Serializer: copy constructor" << std::endl;
  (void)other;
}

Serializer& Serializer::operator=(const Serializer& rhs) {
  std::cout << "Serializer: copy assignment operator" << std::endl;
  (void)rhs;
  return *this;
}

Serializer::~Serializer() {
  std::cout << "Serializer: destructor" << std::endl;
}

uintptr_t Serializer::serialize(Data* ptr) {
  uintptr_t raw = reinterpret_cast<uintptr_t>(ptr);
  return raw;
}

Data* Serializer::deserialize(uintptr_t raw) {
  Data* restored = reinterpret_cast<Data*>(raw);
  return restored;
}
