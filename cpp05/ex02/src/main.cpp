// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/AForm.hpp"
#include "include/Bureaucrat.hpp"
#include "include/ShrubberyCreationForm.hpp"
#include "include/RobotomyRequestForm.hpp"
#include "include/PresidentialPardonForm.hpp"

int main() {
  {
    std::cout << "-- constructor / destructor --" << std::endl;
    
    std::cout << "-- ShrubberyCreationForm --" << std::endl;
    ShrubberyCreationForm shrubbery1;
    std::cout << std::endl;
    ShrubberyCreationForm shrubbery2("home");
    std::cout << std::endl;
    ShrubberyCreationForm shrubbery3(shrubbery2);
    std::cout << std::endl;
    ShrubberyCreationForm shrubbery4;
    shrubbery4 = shrubbery3;
    std::cout << std::endl;

    std::cout << "-- RobotomyRequestForm --" << std::endl;
    RobotomyRequestForm robotomy1;
    std::cout << std::endl;
    RobotomyRequestForm robotomy2("home");
    std::cout << std::endl;
    RobotomyRequestForm robotomy3(robotomy2);
    std::cout << std::endl;
    RobotomyRequestForm robotomy4;
    robotomy4 = robotomy3;
    std::cout << std::endl;

    std::cout << "-- PresidentialPardonForm --" << std::endl;
    PresidentialPardonForm presidential1;
    std::cout << std::endl;
    PresidentialPardonForm presidential2("home");
    std::cout << std::endl;
    PresidentialPardonForm presidential3(presidential2);
    std::cout << std::endl;
    PresidentialPardonForm presidential4;
    presidential4 = presidential3;
    std::cout << std::endl;
  }

  {
    std::cout << "-- Sign / Exec test --" << std::endl;
    std::cout << "-- correct case --" << std::endl;
    Bureaucrat shrubbery_sign_bureaucrat("shrubbery-sign-bureaucrat", 145);
    Bureaucrat shrubbery_exec_bureaucrat("shrubbery-exec-bureaucrat", 137);
    Bureaucrat robotomy_sign_bureaucrat("robotomy-sign-bureaucrat", 72);
    Bureaucrat robotomy_exec_bureaucrat("robotomy-exec-bureaucrat", 45);
    Bureaucrat presidential_sign_bureaucrat("presidential-sign-bureaucrat", 25);
    Bureaucrat presidential_exec_bureaucrat("presidential-exec-bureaucrat", 5);
    
    ShrubberyCreationForm shrubbery("home");
    shrubbery_sign_bureaucrat.signForm(shrubbery);
    shrubbery_exec_bureaucrat.executeForm(shrubbery);
    std::cout << std::endl;

    RobotomyRequestForm robotomy("someone");
    robotomy_sign_bureaucrat.signForm(robotomy);
    robotomy_exec_bureaucrat.executeForm(robotomy);
    std::cout << std::endl;


    PresidentialPardonForm presidential("heinous-criminal");
    presidential_sign_bureaucrat.signForm(presidential);
    presidential_exec_bureaucrat.executeForm(presidential);
    std::cout << std::endl;

    std::cout << "-- error case --" << std::endl;
    Bureaucrat e_shrubbery_sign_bureaucrat("e_shrubbery-sign-bureaucrat", 146);
    Bureaucrat e_shrubbery_exec_bureaucrat("e_shrubbery-exec-bureaucrat", 138);
    Bureaucrat e_robotomy_sign_bureaucrat("e_robotomy-sign-bureaucrat", 73);
    Bureaucrat e_robotomy_exec_bureaucrat("e_robotomy-exec-bureaucrat", 46);
    Bureaucrat e_presidential_sign_bureaucrat("e_presidential-sign-bureaucrat", 26);
    Bureaucrat e_presidential_exec_bureaucrat("e_presidential-exec-bureaucrat", 6);
    
    ShrubberyCreationForm e_shrubbery("e_home");
    try {
      e_shrubbery_sign_bureaucrat.signForm(e_shrubbery);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }

    try {
      shrubbery_exec_bureaucrat.executeForm(e_shrubbery);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }

    shrubbery_sign_bureaucrat.signForm(e_shrubbery);

    try {
      e_shrubbery_exec_bureaucrat.executeForm(e_shrubbery);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }
    std::cout << std::endl;

    RobotomyRequestForm e_robotomy("e_someone");
    try {
      e_robotomy_sign_bureaucrat.signForm(e_robotomy);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }

    try {
      robotomy_exec_bureaucrat.executeForm(e_robotomy);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }

    robotomy_sign_bureaucrat.signForm(e_robotomy);

    try {
      e_robotomy_exec_bureaucrat.executeForm(e_robotomy);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }
    std::cout << std::endl;


    PresidentialPardonForm e_presidential("e_heinous-criminal");
    try {
      e_presidential_sign_bureaucrat.signForm(e_presidential);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }

    try {
      presidential_exec_bureaucrat.executeForm(e_presidential);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }

    presidential_sign_bureaucrat.signForm(e_presidential);

    try {
      e_presidential_exec_bureaucrat.executeForm(e_presidential);
    } catch (std::exception& e) {
      std::cout << e.what() << std::endl;
    }
    std::cout << std::endl;
  }
}
