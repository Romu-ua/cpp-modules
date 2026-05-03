// Copyright 2026 hyamamot
#ifndef EX03_INCLUDE_HUMANA_HPP_
#define EX03_INCLUDE_HUMANA_HPP_

#include <string>
#include "include/Weapon.hpp"

class HumanA {
 public:
  HumanA(std::string name, Weapon& w);
  ~HumanA();

  void attack();

 private:
  Weapon& w_;
  std::string name_;
};

#endif  // EX03_INCLUDE_HUMANA_HPP_
