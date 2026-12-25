// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/Bureaucrat.hpp"
#include "include/AForm.hpp"

Bureaucrat::Bureaucrat() : name_("default"), grade_(150) {
  std::cout << "Bureaucrat: default constructor" << std::endl;
}

Bureaucrat::Bureaucrat(std::string name, int grade)
  : name_(name), grade_(grade) {
  std::cout << "Bureaucrat: constructor with argument" << std::endl;
  if (grade_ < 1) {
    throw GradeTooHighException();
  } else if (grade_ > 150) {
    throw GradeTooLowException();
  }
}

Bureaucrat::Bureaucrat(const Bureaucrat& other)
  : name_(other.name_), grade_(other.grade_) {
  std::cout << "Bureaucrat: copy constructor" << std::endl;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& rhs) {
  std::cout << "Bureaucrat: copy assignment operator" << std::endl;
  if (this != &rhs) {
    grade_ = rhs.grade_;
  }
  return *this;
}

Bureaucrat::~Bureaucrat() {
  std::cout << "Bureaucrat: destructor" << std::endl;
}

std::string Bureaucrat::getName() const {
  return name_;
}

int Bureaucrat::getGrade() const {
  return grade_;
}

void Bureaucrat::incrementGrade() {
  if (grade_ <= 1) {
    throw GradeTooHighException();
  }
  --grade_;
}

void Bureaucrat::decrementGrade() {
  if (grade_ >= 150) {
    throw GradeTooLowException();
  }
  ++grade_;
}

void Bureaucrat::signForm(AForm& AForm) {
  try {
    AForm.beSigned(*this);
    std::cout << name_ << " signed " << AForm.getName() << std::endl;
  } catch (std::exception& e) {
    std::cout << name_ << " couldn't sign " << AForm.getName()
              << " because " << e.what() << std::endl;
  }
}

void Bureaucrat::executeForm(AForm const & form) const {
  try {
    form.execute(*this);
    std::cout << name_ << " executed " << form.getName() << std::endl;
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
}

Bureaucrat::GradeTooHighException::GradeTooHighException() {
  std::cout << "GradeTooHighException: default constructor" << std::endl;
}

Bureaucrat::GradeTooHighException::~GradeTooHighException() throw() {
  std::cout << "GradeTooHighException: destructor" << std::endl;
}

const char* Bureaucrat::GradeTooHighException::what() const throw() {
  return "Grade is too high";
}

Bureaucrat::GradeTooLowException::GradeTooLowException() {
    std::cout << ":GradeTooLowException: default constructor" << std::endl;
}

Bureaucrat::GradeTooLowException::~GradeTooLowException() throw() {
  std::cout << "GradeTooLowException: destructor" << std::endl;
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
  return "Grade is too low";
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat) {
  os << bureaucrat.getName()
     << ", bureaucrat grade "
     << bureaucrat.getGrade()
     << ".";
  return os;
}
