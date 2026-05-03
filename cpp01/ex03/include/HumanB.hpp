// Copyright 2026 hyamamot
#ifndef EX03_INCLUDE_HUMANB_HPP_
#define EX03_INCLUDE_HUMANB_HPP_

#include <string>
#include "include/Weapon.hpp"

class HumanB {
 public:
  explicit HumanB(std::string name);
  ~HumanB();
  void attack();
  void setWeapon(Weapon& w);

 private:
  Weapon* w_;
  std::string name_;
};

#endif  // EX03_INCLUDE_HUMANB_HPP_
