// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/ClapTrap.hpp"
#include "include/ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
  std::cout << "ScavTrap constructor" << std::endl;
  setHitPoint(100);
  setEnergyPoint(50);
  setAttackDamage(20);
}

ScavTrap::~ScavTrap() {
  std::cout << "ScavTrap destructor" << std::endl;
}

void ScavTrap::guardGate() {
  std::cout << "ScavTrap is now in Gate keeper mdoe." << std::endl;
}

void ScavTrap::attack(const std::string& target) {
  if (energyPoint() <= 0) {
    std::cout << "I tired to attack, but I didn't have enough enagy point !"
              << std::endl;
    return;
  }
  std::cout << "ClapTrap "
            << name()
            << " attacks "
            << target
            << ", causing "
            << attackDamage()
            << " ponts of damage!"
            << std::endl;
  setEnergyPoint(energyPoint() - 1);
}
