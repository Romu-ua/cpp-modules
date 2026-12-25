// Copyright 2026 hyamamot

// 復習
#include <exception>
#include <iostream>

class MyException : public std::exception {
 public:
  virtual const char* what() const throw() {
    return "Something went wrong";
  }
};

/*
memo:
std::exceptionのdestructorとwhatはvirtual。
(参考：https://cppreference.com/cpp/error/exception)

*/
class Bureaucrat {
 public:
  Bureaucrat();
  Bureaucrat(const Bureaucrat& other);
  Bureaucrat& operator=(const Bureaucrat& rhs);
  ~Bureaucrat();

  std::string getName();
  int getGrade();

  class GradeTooHighException : public std::exception {};
  class GradeTooLowException : public std::exception {};

  private:
  const std::string name_;
  int grade_;
};


int main() {
  // 基本の例外
  std::string str = "123X";
  try {
    int num = 0;
    for (int i = 0; i < 3; ++i) {
      num *= 10;
      const char s = str[i];
      switch (s) {
        case '0':
          num += 0;
          break;
        case '1':
          num += 1;
          break;
        case '2':
          num += 2;
        default:
          throw std::runtime_error("input has non number");
      }
    }
    std::cout << "num : " << num << std::endl;
  } catch (const std::runtime_error& e) {
    std::cout << e.what() << std::endl;
  }

  try {
    throw MyException();
  } catch (const std::exception& e) {
    std::cerr << e.what() << std::endl;
  }
}
