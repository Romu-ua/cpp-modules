// Copyright 2026 hyamamot
#ifndef CPP04_EX02_INCLUDE_AANIMAL_HPP_
#define CPP04_EX02_INCLUDE_AANIMAL_HPP_

#include <string>

class AAnimal {
 public:
  AAnimal();
  explicit AAnimal(std::string type);
  AAnimal(const AAnimal& other);
  AAnimal& operator=(const AAnimal& rhs);
  virtual ~AAnimal();

  std::string getType() const;
  virtual void makeSound() const = 0;

 protected:
  std::string type_;
};

#endif  // CPP04_EX02_INCLUDE_AANIMAL_HPP_
