// Copyright 2026 hyamamot
#include <iostream>
#include "include/Zombie.hpp"

int main() {
  Zombie* tmp = newZombie("hello world zombie");
  tmp->announce();

  std::cout << std::endl;
  randomChump("random zombie");
  std::cout << std::endl;
  
  delete tmp;
}
