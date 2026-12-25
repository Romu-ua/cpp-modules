// Copyright 2026 hyamamot
#ifndef CPP05_EX03_INCLUDE_PRESIDENTIALPARDONFORM_HPP_
#define CPP05_EX03_INCLUDE_PRESIDENTIALPARDONFORM_HPP_

#include <string>
#include "include/AForm.hpp"

class PresidentialPardonForm : public AForm {
 public:
  PresidentialPardonForm();
  explicit PresidentialPardonForm(const std::string target);
  PresidentialPardonForm(const PresidentialPardonForm& other);
  PresidentialPardonForm& operator=(const PresidentialPardonForm& rhs);
  ~PresidentialPardonForm();

  void execute(Bureaucrat const& executor) const;

 private:
  std::string target_;
};

#endif  // CPP05_EX03_INCLUDE_PRESIDENTIALPARDONFORM_HPP_
