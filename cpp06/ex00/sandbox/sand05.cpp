// Copyright 2026 hyamamot

#include <iostream>
#include <cstdlib>

int main(int argc, char *argv[]) {
  (void)argc;
  double val = std::strtod(argv[1], NULL);
  std::cout << static_cast<int>(val) << std::endl;
}
