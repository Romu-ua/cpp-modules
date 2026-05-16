// Copyright 2026 hyamamot
#ifndef CPP04_EX02_INCLUDE_WRONGANIMAL_HPP_
#define CPP04_EX02_INCLUDE_WRONGANIMAL_HPP_

#include <string>

class WrongAnimal {
 public:
  WrongAnimal();
  explicit WrongAnimal(std::string type);
  WrongAnimal(const WrongAnimal& other);
  WrongAnimal& operator=(const WrongAnimal& rhs);
  virtual ~WrongAnimal();

  void makeSound() const;
  std::string getType() const;

 protected:
  std::string type_;
};

#endif  // CPP04_EX02_INCLUDE_WRONGANIMAL_HPP_
