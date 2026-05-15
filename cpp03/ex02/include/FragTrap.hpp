// Copyright 2026 hyamamot
#ifndef EX02_INCLUDE_FRAGTRAP_HPP_
#define EX02_INCLUDE_FRAGTRAP_HPP_

#include <string>
#include "include/ClapTrap.hpp"

class FragTrap : public ClapTrap {
 public:
  FragTrap();
  explicit FragTrap(std::string name);
  FragTrap(const FragTrap& other);
  FragTrap& operator=(const FragTrap& rhs);
  ~FragTrap();

  void highFivesGuys(void);
};

#endif  // EX02_INCLUDE_FRAGTRAP_HPP_
