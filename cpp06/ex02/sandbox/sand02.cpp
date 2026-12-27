#include <cstddef>
#include <iostream>
#include <typeinfo>

class Base {
 public:
  virtual ~Base() {}
};

class A : public Base {};
class B : public Base {};

void inspect(Base* p) {
  std::cout << p << "  " << typeid(p).name()
            << "  " << typeid(*p).name()
            << "  " << &typeid(*p)
            << "  " << (dynamic_cast<A*>(p) != NULL)
            << std::endl;
}

int main() {
  A a1;
  A a2;
  B b;

  std::cout << std::boolalpha;
  std::cout << "sizeof(A) = " << sizeof(A) << std::endl;

  inspect(&a1);
  inspect(&a2);
  inspect(&b);
  return 0;
}