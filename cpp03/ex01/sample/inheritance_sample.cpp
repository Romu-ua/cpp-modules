#include <iostream>
#include <string>

// ベースクラス（親クラス）
class Base {
 protected: // 派生クラスからアクセスできるようにprotectedにする
  int protectedValue;
 private:   // 派生クラスからもアクセスできない
  int privateValue;
 public:
  Base() : protectedValue(0), privateValue(0) {
    std::cout << "Base: default constructor called" << std::endl;
  }
  
  Base(int val) : protectedValue(val), privateValue(val) {
    std::cout << "Base: constructor with value called" << std::endl;
  }
  
  virtual ~Base() {
    std::cout << "Base: destructor called" << std::endl;
  }

  void commonMethod() {
    std::cout << "Base: commonMethod called" << std::endl;
  }

  virtual void overridingMethod() {
    std::cout << "Base: overridingMethod called" << std::endl;
  }
};

// 派生クラス（子クラス）
class Derived : public Base {
 public:
  // コンストラクタ初期化子リストでBaseのコンストラクタを明示的に呼び出す
  Derived(int val) : Base(val) {
    std::cout << "Derived: constructor called" << std::endl;
    // protectedValueはBaseのもの。protectedなので直接アクセス可能
    protectedValue += 10;
    // privateValueにはアクセス不可（コンパイルエラーになる）
    // privateValue += 10;
  }
  
  ~Derived() {
    std::cout << "Derived: destructor called" << std::endl;
  }

  // メンバ関数のオーバーライド（親クラスの関数を上書き）
  void overridingMethod() {
    std::cout << "Derived: overridingMethod called" << std::endl;
  }
};

int main() {
  std::cout << "--- Creating Derived Object ---" << std::endl;
  Derived d(42);
  
  std::cout << "\n--- Calling Methods ---" << std::endl;
  d.commonMethod();      // Baseのメソッドをそのまま継承している
  d.overridingMethod();  // Derivedで上書きされたメソッドが呼ばれる
  
  std::cout << "\n--- Destroying Derived Object ---" << std::endl;
  return 0;
}
