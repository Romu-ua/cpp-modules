// Copyright 2026 hyamamot
#ifndef EX02_INCLUDE_CLAPTRAP_HPP_
#define EX02_INCLUDE_CLAPTRAP_HPP_

#include <string>

class ClapTrap {
 public:
  ClapTrap();
  explicit ClapTrap(std::string name);
  ClapTrap(const ClapTrap& other);
  ClapTrap& operator=(const ClapTrap& rhs);
  virtual ~ClapTrap();

  virtual void attack(const std::string& target);
  void takeDamage(unsigned int amount);
  void beRepaired(unsigned int amount);

  std::string name() const;
  int hitPoint() const;
  int energyPoint() const;
  int attackDamage() const;

  void setName(std::string& name);
  void setHitPoint(int hit_point);
  void setEnergyPoint(int energy_point);
  void setAttackDamage(int attack_damage);

 protected:
  std::string name_;
  int hit_point_;
  int energy_point_;
  int attack_damage_;
};

#endif  // EX02_INCLUDE_CLAPTRAP_HPP_
