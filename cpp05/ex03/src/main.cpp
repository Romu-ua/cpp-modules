// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/AForm.hpp"
#include "include/Bureaucrat.hpp"
#include "include/ShrubberyCreationForm.hpp"
#include "include/RobotomyRequestForm.hpp"
#include "include/PresidentialPardonForm.hpp"
#include "include/Intern.hpp"

int main() {
  Intern intern;
  AForm* form1 = NULL;

  try {
    std::string name = "not name";
    std::string target = "target";
    form1 = intern.makeForm(name, target);
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  delete form1;

  AForm* form2 = NULL;

  std::cout << std::endl;

  std::string name_shrbbery = "shrubbery creation";
  std::string name_robotomy = "robotomy request";
  std::string name_presidential = "presidential pardon";
  try {
    form2 = intern.makeForm(name_shrbbery, "target");
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  Bureaucrat shrubbery_sign_bureaucrat("shrubbery-sign-bureaucrat", 145);
  Bureaucrat shrubbery_exec_bureaucrat("shrubbery-exec-bureaucrat", 137);

  shrubbery_sign_bureaucrat.signForm(*form2);
  shrubbery_exec_bureaucrat.executeForm(*form2);

  delete form2;

  std::cout << std::endl;
  AForm* form3 = NULL;
  try {
    form3 = intern.makeForm(name_robotomy, "target");
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }

  Bureaucrat robotomy_sign_bureaucrat("robotomy-sign-bureaucrat", 72);
  Bureaucrat robotomy_exec_bureaucrat("robotomy-exec-bureaucrat", 45);

  robotomy_sign_bureaucrat.signForm(*form3);
  robotomy_exec_bureaucrat.executeForm(*form3);

  delete form3;

  std::cout << std::endl;
  AForm* form4 = NULL;
  try {
    form4 = intern.makeForm(name_presidential, "target");
  } catch (std::exception& e) {
    std::cout << e.what() << std::endl;
  }
  Bureaucrat presidential_sign_bureaucrat("presidential-sign-bureaucrat", 25);
  Bureaucrat presidential_exec_bureaucrat("presidential-exec-bureaucrat", 5);

  presidential_sign_bureaucrat.signForm(*form4);
  presidential_exec_bureaucrat.executeForm(*form4);

  delete form4;
}
