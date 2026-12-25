// Copyright 2026 hyamamot

#include <iostream>
#include <string>
#include "include/AForm.hpp"
#include "include/PresidentialPardonForm.hpp"
#include "include/RobotomyRequestForm.hpp"
#include "include/ShrubberyCreationForm.hpp"
#include "include/Intern.hpp"

Intern::Intern() {
  std::cout << "Intern: default constructor" << std::endl;
}

Intern::Intern(const Intern& other) {
  (void)other;
  std::cout << "Intern: copy constructor" << std::endl;
}

Intern& Intern::operator=(const Intern& rhs) {
  (void)rhs;
  std::cout << "Intern: copy assignment operator" << std::endl;
  return *this;
}

Intern::~Intern() throw() {
  std::cout << "Intern: destructor" << std::endl;
}

AForm* createShrubbery(std::string target) {
  std::cout << "Intern creates ShrbberyCreationForm" << std::endl;
  return new ShrubberyCreationForm(target);
}

AForm* createRobotomy(std::string target) {
  std::cout << "Intern creates RobotomyRequestForm" << std::endl;
  return new RobotomyRequestForm(target);
}

AForm* createPresidential(std::string target) {
  std::cout << "Intern creates PresidentialPardonForm" << std::endl;
  return new PresidentialPardonForm(target);
}

AForm* Intern::makeForm(std::string name, std::string target) {
  std::string name_list[3] = {
    "shrubbery creation",
    "robotomy request",
    "presidential pardon"
  };

  AForm* (*creation[3])(std::string) = {
    createShrubbery,
    createRobotomy,
    createPresidential,
  };

  for (int i = 0; i < 3; i++) {
    if (name == name_list[i]) {
      return creation[i](target);
    }
  }
  throw NotFoundFormNameException();
}

Intern::NotFoundFormNameException::NotFoundFormNameException() {
  std::cout << "NotFoundFormNameException: default constructor" << std::endl;
}

Intern::NotFoundFormNameException::~NotFoundFormNameException() throw() {
  std::cout <<  "NotFoundFormNameException: destructor" << std::endl;
}

const char* Intern::NotFoundFormNameException::what() const throw() {
  return "the name was not found";
}
