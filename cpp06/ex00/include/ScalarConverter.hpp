// Copyright 2026 hyamamot
#ifndef CPP06_EXOO_INCLUDE_SCALARCONVERTER_HPP_
#define CPP06_EXOO_INCLUDE_SCALARCONVERTER_HPP_

#include <string>

enum Type {
  INT,
  FLOAT,
  DOUBLE,
  INVALID
};

class ScalarConverter {
 public:
  static void convert(std::string& str);

 private:
  ScalarConverter();
  ScalarConverter(const ScalarConverter& other);
  ScalarConverter& operator=(const ScalarConverter& rhs);
  ~ScalarConverter();
};

#endif // CPP06_EXOO_INCLUDE_SCALARCONVERTER_HPP_