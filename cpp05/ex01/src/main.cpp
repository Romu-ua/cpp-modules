// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/Bureaucrat.hpp"
#include "include/Form.hpp"

int main() {
  {
    std::cout << "-- constructor / destructor test --" << std::endl;
    Bureaucrat b1;
    Bureaucrat b2("b2", 111);
    Bureaucrat b3(b2);
    b1 = b2;

    Form f1;
    Form f2("f2", 42, 42);
    Form f3(f2);
    f1 = f2;
  }
  std::cout << std::endl;

  try {
    std::cout << "-- case1. bureaucrat's grade is higher than required -- "
              << std::endl;
    Form form("form1", 2, 2);
    Bureaucrat b("admin", 1);

    b.signForm(form);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << std::endl;

  try {
    std::cout << "-- case2. bureaucrat's grade is equal to required -- "
              << std::endl;
    Form from("form1", 2, 2);
    Bureaucrat b("high human", 2);

    b.signForm(from);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << std::endl;

  try {
    std::cout << "-- case3. bureaucrat's grade is lower than required -- "
              << std::endl;
    Form form("form1", 2, 2);
    Bureaucrat b("noob", 150);
    b.signForm(form);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << std::endl;

  std::cout << "-- case4. grade is out of range --" << std::endl;
  try {
    Form form("form-42", -1, 1);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << std::endl;

  try {
    Form form("form-41", 1, -1);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << std::endl;

  try {
    Form form("form-41", 151, 1);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << std::endl;

  try {
    Form form("form-41", 1, 151);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << std::endl;

  try {
    Bureaucrat b("b-42", -1);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << std::endl;

  try {
    Bureaucrat b("b-41", 151);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << std::endl;

  {
    std::cout << "-- insertion operator test --" << std::endl;
    Form f;
    std::cout << f << std::endl;
    Bureaucrat b;
    std::cout << b << std::endl;
  }
}
