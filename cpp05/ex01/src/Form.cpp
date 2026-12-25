// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/Form.hpp"
#include "include/Bureaucrat.hpp"

Form::Form()
  : name_("default"),
    is_signed_(false),
    signed_grade_(150),
    exec_grade_(150) {
  std::cout << "Form: default constructor" << std::endl;
}

Form::Form(std::string name, int signed_grade, int exec_grade)
  : name_(name),
    is_signed_(false),
    signed_grade_(signed_grade),
    exec_grade_(exec_grade) {
  std::cout << "Form: constructor with argument" << std::endl;
  if (signed_grade_ < 1) {
      throw GradeTooHighException();
  } else if (signed_grade_ > 150) {
    throw GradeTooLowException();
  }

  if (exec_grade_ < 1) {
      throw GradeTooHighException();
  } else if (exec_grade_ > 150) {
    throw GradeTooLowException();
  }
}

Form::Form(const Form& other)
  : name_(other.name_),
    is_signed_(other.is_signed_),
    signed_grade_(other.signed_grade_),
    exec_grade_(other.exec_grade_) {
  std::cout << "Form: copy constructor" << std::endl;
}

Form& Form::operator=(const Form& rhs) {
  std::cout << "Form: copy assignment operator" << std::endl;
  if (this != &rhs) {
    is_signed_ = rhs.is_signed_;
  }
  return *this;
}

Form::~Form() {
  std::cout << "Form: destructor" << std::endl;
}

std::string Form::getName() const {
  return name_;
}

bool Form::getIsSigned() const {
  return is_signed_;
}

int Form::getSignedGrade() const {
  return signed_grade_;
}

int Form::getExecGrade() const {
  return exec_grade_;
}

void Form::beSigned(Bureaucrat& b) {
  if (signed_grade_ >= b.getGrade()) {
    is_signed_ = true;
  } else {
    throw GradeTooLowException();
  }
}

Form::GradeTooHighException::GradeTooHighException() {
  std::cout << "GradeTooHighException: constrcutor" << std::endl;
}

Form::GradeTooHighException::~GradeTooHighException() throw() {
  std::cout << "GradeTooHighException: destructor" << std::endl;
}

const char* Form::GradeTooHighException::what() const throw() {
  return "grade too high";
}


Form::GradeTooLowException::GradeTooLowException() {
  std::cout << "GradeTooLowException: constrcutor" << std::endl;
}

Form::GradeTooLowException::~GradeTooLowException() throw() {
  std::cout << "GradeTooLowException destructor" << std::endl;
}

const char* Form::GradeTooLowException::what() const throw() {
  return "grade too low";
}

std::ostream& operator<<(
  std::ostream& os,
  const Form& rhs) {
  os << rhs.getName()
     << ", Form is singed "
     << rhs.getIsSigned()
     << ", Form signed grade "
     << rhs.getSignedGrade()
     << ", exec grade "
     << rhs.getExecGrade();
  return os;
}
