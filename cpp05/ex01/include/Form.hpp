// Copyright 2026 hyamamot
#ifndef CPP05_EX01_INCLUDE_FORM_HPP_
#define CPP05_EX01_INCLUDE_FORM_HPP_

#include <string>

class Bureaucrat;

class Form {
 public:
  Form();
  Form(std::string name, int signed_grade, int exec_grade);
  Form(const Form& other);
  Form& operator=(const Form& rhs);
  ~Form();

  std::string getName() const;
  bool getIsSigned() const;
  int getSignedGrade() const;
  int getExecGrade() const;

  void beSigned(Bureaucrat& b);

  class GradeTooHighException : public std::exception {
   public:
    GradeTooHighException();
    ~GradeTooHighException() throw();
    const char* what() const throw();
  };

  class GradeTooLowException : public std::exception {
   public:
    GradeTooLowException();
    ~GradeTooLowException() throw();
    const char* what() const throw();
  };

 private:
  const std::string name_;
  bool is_signed_;
  const int signed_grade_;
  const int exec_grade_;
};

std::ostream& operator<<(std::ostream& os, const Form& form);

#endif  //  CPP05_EX01_INCLUDE_FORM_HPP_
