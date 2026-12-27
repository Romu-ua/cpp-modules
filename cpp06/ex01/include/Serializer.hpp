// Copyright 2026 hyamamot
#ifndef CPP06_EX01_INCLUDE_Serializer_HPP_
#define CPP06_EX01_INCLUDE_Serializer_HPP_

#include <string>
#include <stdint.h>
#include "include/Data.hpp"

class Serializer {
 public:
  static uintptr_t serialize(Data* ptr);
  static Data* deserialize(uintptr_t raw);

 private: 
  Serializer();
  Serializer(const Serializer& other);
  Serializer& operator=(const Serializer& rhs);
  ~Serializer();
};

#endif // CPP06_EX01_INCLUDE_Serializer_HPP_