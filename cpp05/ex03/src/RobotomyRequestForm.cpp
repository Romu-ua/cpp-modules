// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include "include/AForm.hpp"
#include "include/Bureaucrat.hpp"
#include "include/RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm()
  : AForm("RobotomyRequestForm", 72, 45), target_("default target") {
  std::cout << "RobotomyRequestForm: default constructor" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string target)
  : AForm("RobotomyRequestForm", 72, 45), target_(target) {
  std::cout << "RobotomyRequestForm: constructor with argument" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
  : AForm(other), target_(other.target_)  {
  std::cout << "RobotomyRequestForm: copy constructor" << std::endl;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& rhs) {
  std::cout << "RobotomyRequestForm: copy assignment operator" << std::endl;
  if (&rhs != this) {
    target_ = rhs.target_;
    AForm::operator=(rhs);
  }
  return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {
  std::cout << "RobotomyRequestForm: destructor" << std::endl;
}

void RobotomyRequestForm::execute(Bureaucrat const& executor) const {
  if (!this->getIsSigned()) {
    throw RobotomyRequestForm::FormNotSignedException();
  }
  if (executor.getGrade() > this->getExecGrade()) {
    throw RobotomyRequestForm::GradeTooLowException();
  }
  std::cout << target_ <<  " drilling noises" << std::endl;
  std::srand(std::time(NULL));
  if (std::rand() % 2) {
    std::cout << target_ <<  " has been robotomized successfully" << std::endl;
  } else {
    std::cout << target_ << " robotomy failed" << std::endl;
  }
}
