// Copyright 2026 hyamamot
#ifndef CPP05_EX03_INCLUDE_SHRUBBERYCREATIONFORM_HPP_
#define CPP05_EX03_INCLUDE_SHRUBBERYCREATIONFORM_HPP_

#include <string>
#include "include/AForm.hpp"

class ShrubberyCreationForm : public AForm {
 public:
  ShrubberyCreationForm();
  explicit ShrubberyCreationForm(std::string const target_);
  ShrubberyCreationForm(const ShrubberyCreationForm& other);
  ShrubberyCreationForm& operator=(const ShrubberyCreationForm& rhs);
  ~ShrubberyCreationForm();

  void execute(Bureaucrat const& executor) const;

 private:
  std::string target_;
};

#endif  // CPP05_EX03_INCLUDE_SHRUBBERYCREATIONFORM_HPP_
