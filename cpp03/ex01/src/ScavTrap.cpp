// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/ClapTrap.hpp"
#include "include/ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()  {
  std::cout << "ScavTrap: default constructor" << std::endl;
  hit_point_ = 100;
  energy_point_ = 50;
  attack_damage_ = 20;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
  std::cout << "ScavTrap: constructor with argument" << std::endl;
  hit_point_ = 100;
  energy_point_ = 50;
  attack_damage_ = 20;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other) {
  std::cout << "ScavTrap: copy constructor" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& rhs) {
    std::cout << "ScavTrap: copy assignment operator" << std::endl;
    if (this != &rhs) {
      name_ = rhs.name_;
      hit_point_ = rhs.hit_point_;
      energy_point_ = rhs.energy_point_;
      attack_damage_ = rhs.attack_damage_;
    }
    return *this;
}

ScavTrap::~ScavTrap() {
  std::cout << "ScavTrap: destructor" << std::endl;
}

void ScavTrap::guardGate() {
  std::cout << "ScavTrap is now in Gate keeper mode" << std::endl;
}

void ScavTrap::attack(const std::string& target) {
  if (energy_point_ <= 0) {
    std::cout << "ScavTrap: I tried to attack,"
              << " but I didn't have enough energy point !"
              << std::endl;
    return;
  } else if (hit_point_ <= 0) {
    std::cout << "ScavTrap: already dead." << std::endl;
    return;
  }
  std::cout << "ScavTrap "
            << name()
            << " attacks "
            << target
            << ", causing "
            << attackDamage()
            << " points of damage!"
            << std::endl;
  energy_point_ -= 1;
}
