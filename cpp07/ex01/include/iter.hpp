// Copyright 2026 hyamamot
#ifndef CPP07_EX01_INCLUDE_ITER_HPP_
#define CPP07_EX01_INCLUDE_ITER_HPP_

#include <cstddef>

template <typename T>
void iter(T* array, const std::size_t size, void (*func)(T&)) {
  for (std::size_t i = 0; i < size; ++i) {
    func(array[i]);
  }
}

template <typename T>
void iter(const T* array, const std::size_t size, void (*func)(const T&)) {
  for (std::size_t i = 0; i < size; ++i) {
    func(array[i]);
  }
}

#endif  // CPP07_EX01_INCLUDE_ITER_HPP_
