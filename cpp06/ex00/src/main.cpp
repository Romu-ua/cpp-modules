// Copyright 2026 hyamamot

#include <iostream>
#include <string>
#include "include/ScalarConverter.hpp"

int main(int argc, char *argv[]) {
  if (argc == 2) {
    std::string input = argv[1];
    ScalarConverter::convert(input);
    return 0;
  }
  if (argc > 2) {
    std::cerr << "Usage: " << argv[0] << " <literal>" << std::endl;
    return 1;
  }

  std::string tests[] = {
    "a", "0", "42.0f", "-4.2", 
    "nan", "nanf", "+inf", "+inff", "-inf", "-inff",
    "300",
    "2147483648",
    "1e40",
    "42abc", "42f"
  };

  for (size_t i = 0; i < sizeof(tests) / sizeof(tests[0]); i++) {
    std::cout << "input: " << tests[i] << std::endl;
    ScalarConverter::convert(tests[i]);
    std::cout << std::endl;
  }
  return 0;
}
