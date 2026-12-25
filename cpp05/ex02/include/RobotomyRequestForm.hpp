// Copyright 2026 hyamamot
#ifndef CPP05_EX02_ROBOTOMYREQUESTFORM_HPP_
#define CPP05_EX02_ROBOTOMYREQUESTFORM_HPP_

#include <string>
#include "include/AForm.hpp"

class RobotomyRequestForm : public AForm {
 public:
  RobotomyRequestForm();
  RobotomyRequestForm(const std::string target);
  RobotomyRequestForm(const RobotomyRequestForm& other);
  RobotomyRequestForm& operator=(const RobotomyRequestForm& rhs);
  ~RobotomyRequestForm();

  void execute(Bureaucrat const& executor) const;

 private:
  std::string target_;
};

#endif // CPP05_EX02_ROBOTOMYREQUESTFORM_HPP_
