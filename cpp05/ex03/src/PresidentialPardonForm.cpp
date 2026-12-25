// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/AForm.hpp"
#include "include/PresidentialPardonForm.hpp"
#include "include/Bureaucrat.hpp"


PresidentialPardonForm::PresidentialPardonForm()
  : AForm("PresidentialPardonForm", 25, 5), target_("default target") {
  std::cout << "PresidentialPardonForm: default constructor" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const std::string target)
  : AForm("PresidentialPardonForm", 25, 5), target_(target)  {
  std::cout << "PresidentialPardonForm: constructor with argument" << std::endl;
}


PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other)
  : AForm(other), target_(other.target_)  {
  std::cout << "PresidentialPardonForm: copy constructor" << std::endl;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& rhs) {
  std::cout << "PresidentialPardonForm: copy assignment operator" << std::endl;
  if (&rhs != this) {
    target_ = rhs.target_;
    AForm::operator=(rhs);
  }
  return *this;
}

PresidentialPardonForm::~PresidentialPardonForm() {
  std::cout << "PresidentialPardonForm: destructor" << std::endl;
}

void PresidentialPardonForm::execute(Bureaucrat const& executor) const {
  if (!this->getIsSigned()) {
    throw PresidentialPardonForm::FormNotSignedException();
  }
  if (executor.getGrade() > this->getExecGrade()) {
    throw PresidentialPardonForm::GradeTooLowException();
  }
  std::cout << target_ << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}
