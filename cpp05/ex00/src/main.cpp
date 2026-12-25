// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/Bureaucrat.hpp"

int main() {
  {
    std::cout << "-- constructor / destructor test --" << std::endl;
    Bureaucrat b1;
    std::cout << "name: " << b1.getName() << std::endl;
    std::cout << "grade: " << b1.getGrade() << std::endl;
    Bureaucrat b2(b1);
    std::cout << "name: " << b2.getName() << std::endl;
    std::cout << "grade: " << b2.getGrade() << std::endl;
    Bureaucrat b3("admin", 1);
    b1 = b3;
    std::cout << "name: " << b1.getName() << std::endl;
    std::cout << "grade: " << b1.getGrade() << std::endl;
  }

  {
    std::cout << "-- exception test --" << std::endl;
    try {
      Bureaucrat b1("top human", 1);
      std::cout << b1 << std::endl;
      b1.incrementGrade();
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }
    std::cout << std::endl;

    try {
      Bureaucrat b2("bottom human", 150);
      std::cout << b2 << std::endl;
      b2.decrementGrade();
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }
    std::cout << std::endl;

    try {
      Bureaucrat b3("god", 0);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }
    std::cout << std::endl;

    try {
      Bureaucrat b4("fish", 151);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }
  }
}
