// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/AForm.hpp"
#include "include/Bureaucrat.hpp"

AForm::AForm()
  : name_("default"),
    is_signed_(false),
    signed_grade_(150),
    exec_grade_(150) {
  std::cout << "AForm: default constructor" << std::endl;
}

AForm::AForm(std::string name, int signed_grade, int exec_grade)
  : name_(name),
    is_signed_(false),
    signed_grade_(signed_grade),
    exec_grade_(exec_grade) {
  std::cout << "AForm: constructor with argument" << std::endl;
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

AForm::AForm(const AForm& other)
  : name_(other.name_),
    is_signed_(other.is_signed_),
    signed_grade_(other.signed_grade_),
    exec_grade_(other.exec_grade_) {
  std::cout << "AForm: copy constructor" << std::endl;
}

AForm& AForm::operator=(const AForm& rhs) {
  std::cout << "AForm: copy assignment operator" << std::endl;
  if (this != &rhs) {
    is_signed_ = rhs.is_signed_;
  }
  return *this;
}

AForm::~AForm() {
  std::cout << "AForm: destructor" << std::endl;
}

std::string AForm::getName() const {
  return name_;
}

bool AForm::getIsSigned() const {
  return is_signed_;
}

int AForm::getSignedGrade() const {
  return signed_grade_;
}

int AForm::getExecGrade() const {
  return exec_grade_;
}

void AForm::beSigned(Bureaucrat& b) {
  if (signed_grade_ >= b.getGrade()) {
    is_signed_ = true;
  } else {
    throw GradeTooLowException();
  }
}

AForm::GradeTooHighException::GradeTooHighException() {
  std::cout << "GradeTooHighException: constructor" << std::endl;
}

AForm::GradeTooHighException::~GradeTooHighException() throw() {
  std::cout << "GradeTooHighException: destructor" << std::endl;
}

const char* AForm::GradeTooHighException::what() const throw() {
  return "grade too high";
}

AForm::GradeTooLowException::GradeTooLowException() {
  std::cout << "GradeTooLowException: constructor" << std::endl;
}

AForm::GradeTooLowException::~GradeTooLowException() throw() {
  std::cout << "GradeTooLowException destructor" << std::endl;
}

const char* AForm::GradeTooLowException::what() const throw() {
  return "grade too low";
}

AForm::FormNotSignedException::FormNotSignedException() {
  std::cout << "FormNotSignedException: constructor" << std::endl;
}

AForm::FormNotSignedException::~FormNotSignedException() throw() {
  std::cout << "FormNotSignedException: destructor" << std::endl;
}

const char* AForm::FormNotSignedException::what() const throw() {
  return "form not signed";
}

std::ostream& operator<<(
  std::ostream& os,
  const AForm& rhs) {
  os << rhs.getName()
     << ", AForm is signed "
     << rhs.getIsSigned()
     << ", AForm signed grade "
     << rhs.getSignedGrade()
     << ", exec grade "
     << rhs.getExecGrade();
  return os;
}
