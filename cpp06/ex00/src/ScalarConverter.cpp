// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include <cstdlib>
#include <cfloat>
#include <climits>
#include <iomanip>
#include "include/ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {
  std::cout << "ScalarConverter: default constructor" << std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter& other) {
  std::cout << "ScalarConverter: copy constructor" << std::endl;
  (void)other;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& rhs) {
  std::cout << "ScalarConverter: copy assignment operator" << std::endl;
  (void)rhs;
  return *this;
}

ScalarConverter::~ScalarConverter() {
  std::cout << "ScalarConverter: destructor" << std::endl;
}

Type detectType(const char *begin, const char* endptr) {
  if (begin == endptr) {
    return INVALID;
  }

  bool has_decimal_or_exponent = false;
  for (const char* p = begin; p != endptr; p++) {
    if (*p == '.' || *p == 'e' || *p == 'E') {
      has_decimal_or_exponent = true;
      break;
    }
  }

  if (*endptr == '\0') {
    if (has_decimal_or_exponent) {
      return DOUBLE;
    }
    return INT;
  }

  if ((*endptr == 'f' || *endptr == 'F') && endptr[1] == '\0' && has_decimal_or_exponent) {
    return FLOAT;
  }

  return INVALID;
}

bool isInCharRange(double val) {
  return static_cast<double>(CHAR_MIN) - 1.0 < val
      && val < static_cast<double>(CHAR_MAX) + 1.0;
}

bool isInIntRange(double val) {
  return static_cast<double>(INT_MIN) - 1.0 < val
      && val < static_cast<double>(INT_MAX) + 1.0;
}

bool isInFloatRange(double val) {
  const double limit = static_cast<double>(FLT_MAX);
  return -limit <= val && val <= limit;
}

void printChar(double val) {
  if (!isInCharRange(val)) {
    std::cout << "char: impossible" << std::endl;
    return;
  }

  char c = static_cast<char>(val);
  if (c >= 32 && c < 127) {
    std::cout << "char: '" << c << "'" << std::endl;
  } else {
    std::cout << "char: Non displayable" << std::endl;
  }
}

void printInt(double val) {
  if (isInIntRange(val)) {
    std::cout << "int: " << static_cast<int>(val) << std::endl;
  } else {
    std::cout << "int: impossible" << std::endl;
  }
}

void printFloat(double val) {
  if (isInFloatRange(val)) {
    float f = static_cast<float>(val);
    std::cout << "float: " << std::fixed << std::setprecision(1)
              << f << "f" << std::endl;
  } else {
    std::cout << "float: impossible" << std::endl;
  }
}

void printDouble(double val) {
  if (-DBL_MAX <= val && val <= DBL_MAX) {
    std::cout << "double: " << std::fixed << std::setprecision(1)
              << val << std::endl;
  } else {
    std::cout << "double: impossible" << std::endl;
  }
}

void ScalarConverter::convert(std::string& str) {
  if (str == "nan" || str == "nanf") {
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: nanf" << std::endl;
    std::cout << "double: nan" << std::endl;
    return;
  }

  if (str == "+inf" || str == "+inff" || str == "inf" || str == "inff") {
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: +inff" << std::endl;
    std::cout << "double: +inf" << std::endl;
    return;
  } else if (str == "-inf" || str == "-inff") {
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: -inff" << std::endl;
    std::cout << "double: -inf" << std::endl;
    return;
  }

  if (str.size() == 1 && (str[0] < '0' || str[0] > '9')) {
    const double val = static_cast<double>(str[0]);
    printChar(val);
    printInt(val);
    printFloat(val);
    printDouble(val);
    return;
  }

  const char* begin = str.c_str();
  char* endptr;
  double val = std::strtod(begin, &endptr);
  Type type = detectType(begin, endptr);
  if (type == INVALID) {
    std::cout << "Invalid input" << std::endl;
    return;
  }

  if (type == INT && isInIntRange(val)) {
    const int i = static_cast<int>(val);
    val = static_cast<double>(i);
  } else if (type == FLOAT && isInFloatRange(val)) {
    const float f = static_cast<float>(val);
    val = static_cast<double>(f);
  }

  printChar(val);
  printInt(val);
  printFloat(val);
  printDouble(val);
}

