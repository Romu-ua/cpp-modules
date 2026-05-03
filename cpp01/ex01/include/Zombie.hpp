// Copyright 2026 hyamamot
#ifndef EX01_INCLUDE_ZOMBIE_HPP_
#define EX01_INCLUDE_ZOMBIE_HPP_

#include <string>

class Zombie {
 public:
  Zombie();
  explicit Zombie(std::string name);
  ~Zombie();

  void SetName(std::string name);

  void announce(void);

 private:
  std::string name_;
};

// zombieHorde.cpp
Zombie* zombieHorde(int N, std::string name);

#endif  // EX01_INCLUDE_ZOMBIE_HPP_
