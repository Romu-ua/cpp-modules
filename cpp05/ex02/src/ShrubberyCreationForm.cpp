// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include <fstream>
#include "include/AForm.hpp"
#include "include/Bureaucrat.hpp"
#include "include/ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
  : AForm("ShrubberyCreationForm", 145, 137), target_("default target") {
  std::cout << "ShrubberyCreationForm: default constructor" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string target)
  : AForm("ShrubberyCreationForm", 145, 137), target_(target) {
  std::cout << "ShrubberyCreationForm: constructor with argument" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
  : AForm(other), target_(other.target_)  {
  std::cout << "ShrubberyCreationForm: copy constructor" << std::endl;
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& rhs) {
  std::cout << "ShrubberyCreationForm: copy assignment operator" << std::endl;
  if (&rhs != this) {
    target_ = rhs.target_;
    AForm::operator=(rhs);
  }
  return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {
  std::cout << "ShrubberyCreationForm: destructor" << std::endl;
}

void ShrubberyCreationForm::execute(Bureaucrat const& executor) const {
  if (!this->getIsSigned()) {
    throw ShrubberyCreationForm::FormNotSignedException();
  }
  if (executor.getGrade() > this->getExecGrade()) {
    throw ShrubberyCreationForm::GradeTooLowException();
  }
  std::string filename = target_ + "_shrubbery";
  std::ofstream file(filename.c_str());

  if (!file.is_open()) {
    std::cerr << "didn't open file" << std::endl;
    return;
  }
  int height = 5;
  for (int i = 0; i < height; i++) {
    int space = height - i - 1;
    int start = i * 2 + 1;
    file << std::string(space, ' ');
    file << std::string(start, '*');
    file << std::endl;
  }
  for (int i = 0; i < 2; i++) {
    file << std::string(height - 1, ' ');
    file << '|' << std::endl;
  }
  file.close();
}
