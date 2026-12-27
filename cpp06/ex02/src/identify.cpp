// Copyright 2026 hyamamot

#include "include/identify.hpp"

#include <cstdlib>
#include <exception>
#include <iostream>
#include <ctime>

#include "include/A.hpp"
#include "include/B.hpp"
#include "include/C.hpp"

Base* generate() {
  std::srand(std::time(NULL));
  int r = std::rand() % 3;
  
  Base* base;
  if (r == 0) {
    base = new A;
    return base;
  } else if (r == 2) {
    base = new B;
  } else {
    base = new C;
  }
  return base;
}

void identify(Base* p) {
  if (dynamic_cast<A*>(p)) {
    std::cout << "A" << std::endl;
  } else if (dynamic_cast<B*>(p)) {
    std::cout << "B" << std::endl;
  } else if (dynamic_cast<C*>(p)) {
    std::cout << "C" << std::endl;
  }
}

void identify(Base& p) {
  try {
    (void)dynamic_cast<A&>(p);
    std::cout << "A" << std::endl;
    return;
  } catch (const std::exception&) {
  }
  try {
    (void)dynamic_cast<B&>(p);
    std::cout << "B" << std::endl;
    return;
  } catch (const std::exception&) {
  }
  try {
    (void)dynamic_cast<C&>(p);
    std::cout << "C" << std::endl;
  } catch (const std::exception&) {
  }
}
