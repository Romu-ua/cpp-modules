// Copyright 2026 hyamamot
#ifndef CPP05_EX02_INCLUDE_BUREAUCRAT_HPP_
#define CPP05_EX02_INCLUDE_BUREAUCRAT_HPP_

#include <string>
#include <exception>

class AForm;

class Bureaucrat {
 public:
  Bureaucrat();
  Bureaucrat(std::string name, int grade);
  Bureaucrat(const Bureaucrat& other);
  Bureaucrat& operator=(const Bureaucrat& rhs);
  ~Bureaucrat();

  std::string getName() const;
  int getGrade() const;

  void incrementGrade();
  void decrementGrade();
  void signForm(AForm& AForm);
  void executeForm(AForm const & form) const;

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
  int grade_;
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);

#endif  // CPP05_EX02_INCLUDE_BUREAUCRAT_HPP_
