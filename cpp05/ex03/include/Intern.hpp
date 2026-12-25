// Copyright 2026 hyamamot
#ifndef CPP05_EX03_INCLUDE_INTERN_HPP_
#define CPP05_EX03_INCLUDE_INTERN_HPP_

#include <string>
#include <exception>
#include "include/AForm.hpp"

class Intern {
 public:
  Intern();
  Intern(const Intern& other);
  Intern& operator=(const Intern& rhs);
  ~Intern() throw();
  AForm* makeForm(std::string name, std::string target);

  class NotFoundFormNameException : public std::exception {
   public:
    NotFoundFormNameException();
    ~NotFoundFormNameException() throw();
    const char* what() const throw();
  };
};

#endif  // CPP05_EX03_INCLUDE_INTERN_HPP_
