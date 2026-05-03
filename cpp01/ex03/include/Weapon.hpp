// Copyright 2026 hyamamot
#ifndef EX03_INCLUDE_WEAPON_HPP_
#define EX03_INCLUDE_WEAPON_HPP_

#include <string>

class Weapon {
 public:
  explicit Weapon(std::string type);
  ~Weapon();
  const std::string& getType() const;
  void setType(std::string type);

 private:
  std::string type_;
};

#endif  // EX03_INCLUDE_WEAPON_HPP_
