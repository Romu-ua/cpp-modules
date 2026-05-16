// Copyright 2026 hyamamot
#ifndef CPP04_EX01_INCLUDE_BRAIN_HPP_
#define CPP04_EX01_INCLUDE_BRAIN_HPP_

#include <string>

class Brain {
 public:
  Brain();
  Brain(const Brain& other);
  Brain& operator=(const Brain& rhs);
  ~Brain();

 private:
  std::string ideas_[100];
};

#endif  // CPP04_EX01_INCLUDE_BRAIN_HPP_
