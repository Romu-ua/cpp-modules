// Copyright 2026 hyamamot
#ifndef CPP07_EX02_INCLUDE_ARRAY_HPP_
#define CPP07_EX02_INCLUDE_ARRAY_HPP_

#include <cstddef>

template <typename T>
class Array {
 public:
  Array();
  Array(unsigned int n);
  Array(const Array& other);
  ~Array();

  Array& operator=(const Array& other);
  T& operator[](std::size_t index);
  const T& operator[](std::size_t index) const;
  
  std::size_t size() const;

 private:
  T* array_;
  std::size_t size_;
};

#include "Array.tpp"

#endif  // CPP07_EX00_INCLUDE_ARRAY_HPP_
