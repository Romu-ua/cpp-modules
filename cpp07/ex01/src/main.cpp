// Copyright 2026 hyamamot
#include <cassert>
#include <iostream>
#include <string>
#include "include/iter.hpp"

template <typename T>
void print(const T& elem) {
  std::cout << elem << std::endl;
}

template <typename T>
void increment(T& elem) {
  ++elem;
}

int main() {
  int array[5];
  for (int i = 0; i < 5; ++i) {
    array[i] = i;
  }
  std::cout << "-- before increment --" << std::endl;
  iter(array, 5, print);

  iter(array, 5, increment);
  std::cout << "-- after increment --" << std::endl;
  iter(array, 5, print);

  const std::string str = "hello";
  std::cout << "-- const char array --" << std::endl;
  iter(str.c_str(), str.size(), print);

  const int const_array[5] = {0};
  std::cout << "-- const int array --" << std::endl;
  iter(const_array, 5, print);
}
