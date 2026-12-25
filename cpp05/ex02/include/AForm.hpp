// Copyright 2026 hyamamot
#ifndef CPP05_EX02_INCLUDE_AFORM_HPP_
#define CPP05_EX02_INCLUDE_AFORM_HPP_

#include <string>

class Bureaucrat;

class AForm {
 public:
  AForm();
  AForm(std::string name, int signed_grade, int exec_grade);
  AForm(const AForm& other);
  AForm& operator=(const AForm& rhs);
  virtual ~AForm();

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

  class FormNotSignedException : public std::exception {
   public:
    FormNotSignedException();
    ~FormNotSignedException() throw();
    const char* what() const throw();
  };

  virtual void execute(Bureaucrat const& executor) const = 0;

 private:
  const std::string name_;
  bool is_signed_;
  const int signed_grade_;
  const int exec_grade_;
};

std::ostream& operator<<(std::ostream& os, const AForm& AForm);

#endif  //  CPP05_EX02_INCLUDE_AFORM_HPP_
