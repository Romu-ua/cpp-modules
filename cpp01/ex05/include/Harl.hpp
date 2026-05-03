// Copyright 2026 hyamamot
#ifndef EX05_INCLUDE_HARL_HPP_
#define EX05_INCLUDE_HARL_HPP_

#include <string>

class Harl {
 public:
  void complain(std::string level);

 private:
  void debug(void);
  void info(void);
  void warning(void);
  void error(void);
};

#endif  // EX05_INCLUDE_HARL_HPP_
