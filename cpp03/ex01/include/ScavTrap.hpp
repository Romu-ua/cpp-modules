// Copyright 2026 hyamamot
#ifndef EX01_INCLUDE_SCAVTRAP_HPP_
#define EX01_INCLUDE_SCAVTRAP_HPP_

#include <string>
#include "include/ClapTrap.hpp"

class ScavTrap : public ClapTrap {
 public:
  explicit ScavTrap(std::string name);
  ~ScavTrap();

  void guardGate();
  void attack(const std::string& target);
};

#endif  // EX01_INCLUDE_SCAVTRAP_HPP_
