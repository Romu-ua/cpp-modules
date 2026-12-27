// Copyright 2026 hyamamot

#include <iostream>

#include "include/A.hpp"
#include "include/B.hpp"
#include "include/C.hpp"
#include "include/identify.hpp"

int main() {
  A a;
  std::cout << "A       Base* -> ";
  identify(&a);
  std::cout << "A       Base& -> ";
  identify(a);

  B b;
  std::cout << "B       Base* -> ";
  identify(&b);
  std::cout << "B       Base& -> ";
  identify(b);

  C c;
  std::cout << "C       Base* -> ";
  identify(&c);
  std::cout << "C       Base& -> ";
  identify(c);

  Base* p = generate();
  std::cout << "random  Base* -> ";
  identify(p);
  std::cout << "random  Base& -> ";
  identify(*p);
  delete p;

  return 0;
}
