// Copyright 2026 hyamamot
#include <iostream>
#include "include/ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : name_(name), hit_point_(10), energy_point_(10), attack_damage_(0) {
  std::cout << "constructor" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
  : name_(other.name_),
    hit_point_(other.hit_point_),
    energy_point_(other.energy_point_),
    attack_damage_(other.attack_damage_)
  {
  std::cout << "copy constructor" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& rhs) {
  if (this != &rhs) {
    name_ = rhs.name_;
    hit_point_ = rhs.hit_point_;
    energy_point_ = rhs.energy_point_;
    attack_damage_ = rhs.attack_damage_;
  }
  return *this;
}

ClapTrap::~ClapTrap() {
  std::cout << "destructor" << std::endl;
}


void ClapTrap::attack(const std::string& target) {
  if (energy_point_ <= 0) {
    std::cout << "I tired to attack, but I didn't have enough enagy point !"
              << std::endl;
    return;
  }
  std::cout << "ClapTrap "
            << name_
            << " attacks "
            << target
            << ", causing "
            << attack_damage_
            << " ponts of damage!"
            << std::endl;
  energy_point_ -= 1;
}

void ClapTrap::takeDamage(unsigned int amount) {
  std::cout << "ClapTrap" << name_ <<  " was took " << amount << " damage" << std::endl; 
  hit_point_ -= amount;
}

void ClapTrap::beRepaired(unsigned int amount) {
  if (energy_point_ <= 0) {
    std::cout << "I tired to repaire, but I didn't have enough enagy point !"
              << std::endl;
    return;
  }
  std::cout << "ClapTrap " << name_  <<  " was repaired " << amount << "hit point" << std::endl; 
  hit_point_ += amount;
  energy_point_ -= 1;
}

std::string ClapTrap::name() const { return name_; }
int ClapTrap::hitPoint() const { return hit_point_; }
int ClapTrap::energyPoint() const { return energy_point_; }
int ClapTrap::attackDamage() const { return attack_damage_; }

void ClapTrap::setName(std::string& name) { name_ = name; }
void ClapTrap::setHitPoint(int hit_point) { hit_point_ = hit_point; }
void ClapTrap::setEnergyPoint(int energy_point) { energy_point_ = energy_point; }
void ClapTrap::setAttackDamage(int attack_damage) { attack_damage_ = attack_damage; }
