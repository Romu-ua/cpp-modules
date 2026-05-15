// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/ClapTrap.hpp"
#include "include/FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()  {
  std::cout << "FragTrap: default constructor" << std::endl;
  hit_point_ = 100;
  energy_point_ = 100;
  attack_damage_ = 30;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
  std::cout << "FragTrap: constructor with argument" << std::endl;
  hit_point_ = 100;
  energy_point_ = 100;
  attack_damage_ = 30;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other) {
  std::cout << "FragTrap: copy constructor" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& rhs) {
    std::cout << "FragTrap: copy assignment operator" << std::endl;
    if (this != &rhs) {
      name_ = rhs.name_;
      hit_point_ = rhs.hit_point_;
      energy_point_ = rhs.energy_point_;
      attack_damage_ = rhs.attack_damage_;
    }
    return *this;
}

FragTrap::~FragTrap() {
  std::cout << "FragTrap: destructor" << std::endl;
}

void FragTrap::highFivesGuys() {
  std::cout << "FragTrap high-fives!" << std::endl;
}
