// Copyright 2026 hyamamot
#ifndef CPP04_EX00_INCLUDE_ANIMAL_HPP_
#define CPP04_EX00_INCLUDE_ANIMAL_HPP_

#include <string>

class Animal {
 public:
  Animal();
  explicit Animal(std::string type);
  Animal(const Animal& other);
  Animal& operator=(const Animal& rhs);
  virtual ~Animal();

  std::string getType() const;
  virtual void makeSound() const;

 protected:
  std::string type_;
};

#endif  // CPP04_EX00_INCLUDE_ANIMAL_HPP_
