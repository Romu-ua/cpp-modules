// Copyright 2026 hyamamot
#ifndef EX00_INCLUDE_ZOMBIE_HPP_
#define EX00_INCLUDE_ZOMBIE_HPP_

#include <string>

class Zombie {
 public:
  explicit Zombie(std::string name);
  ~Zombie();
  void announce(void);

 private:
  std::string name_;
};

// randomChump.cpp
void randomChump(std::string name);

// newZombie.cpp
Zombie* newZombie(std::string name);

#endif  // EX00_INCLUDE_ZOMBIE_HPP_
