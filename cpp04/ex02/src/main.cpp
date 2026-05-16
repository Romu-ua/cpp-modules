// Copyright 2026 hyamamot
#include <iostream>
#include <string>
#include "include/AAnimal.hpp"
#include "include/Dog.hpp"
#include "include/Cat.hpp"
#include "include/WrongAnimal.hpp"
#include "include/WrongCat.hpp"

int main() {
  AAnimal* dog = new Dog();
  AAnimal* cat = new Cat();

  dog->makeSound();
  cat->makeSound();

  delete dog;
  delete cat;

  std::cout << "-- array test --" << std::endl;
  AAnimal* animals[4];

  for (int i = 0; i < 4 / 2; ++i) {
    animals[i] = new Dog();
  }

  for (int i = 4 / 2; i < 4; ++i) {
    animals[i] = new Cat();
  }

  for (int i = 0; i < 4; ++i) {
    delete animals[i];
  }

  std::cout << "-- deep copy test --" << std::endl;
  Cat cat1;
  Cat cat2;

  cat1 = cat2;

  Dog dog1;
  Dog dog2;

  dog2 = dog1;
}
