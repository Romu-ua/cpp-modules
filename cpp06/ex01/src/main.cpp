// Copyright 2026 hyamamot

#include <cstddef>
#include <iostream>

#include "include/Data.hpp"
#include "include/Serializer.hpp"

int main() {
  Data data = {"before"};
  Data copy = data;
  uintptr_t raw = Serializer::serialize(&data);
  uintptr_t copy_raw = Serializer::serialize(&copy);
  Data* restored_copy = Serializer::deserialize(copy_raw);

  data.data_name = "after";
  Data* restored = Serializer::deserialize(raw);

  std::cout << "original:      " << &data << std::endl;
  std::cout << "raw:           0x" << std::hex << raw << std::dec << std::endl;
  std::cout << "restored:      " << restored << std::endl;
  std::cout << "copy:          " << &copy << std::endl;
  std::cout << "copy restored: " << restored_copy << std::endl;
  std::cout << std::endl;

  data.data_name = "changed by struct";
  std::cout << restored->data_name << std::endl;
  std::cout << std::endl;

  restored->data_name = "changed by serialized";
  std::cout << data.data_name << std::endl;
}
