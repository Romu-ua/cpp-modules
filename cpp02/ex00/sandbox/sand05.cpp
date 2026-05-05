// Copyright 2026 hyamamot
#include <iostream>
#include <cstring>

class MyString {
 public:
  MyString() {
    data_ = new char[1];
    data_[0] = '\0';
    std::cout << "Default constructor called\n";
  };

  // add: 文字列から作るコンストラクタ
  MyString(const char* text) {
    data_ = new char[std::strlen(text) + 1];
    data_[std::strlen(text)] = '\n';
    std::strcpy(data_, text);
    std::cout << "Parameterized constructor called" << std::endl;
  };

  MyString(const MyString& other) {
    const char *text = other.data();
    data_ = new char[std::strlen(text) + 1];
    data_[std::strlen(text)] = '\n';
    std::strcpy(data_, text);
    std::cout << "Copy constructor called" << std::endl;
  };

  MyString& operator=(const MyString& other) {
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other) {
      delete[] data_;

      data_ = new char[std::strlen(other.data_) + 1];
      std::strcpy(data_, other.data_);
    }

    return *this;
  };

  ~MyString() {
    delete[] data_;
    std::cout << "Destructor called" << std::endl;
  };

  const char* data() const  {
    return data_;
  }

 private:
  char* data_;
};

// 一見すると動きそうだが、デフォルトのコピーではdataの中身ではなく、
// dataのポインタの値だけがコピーされる
class BadString {
 public:
  BadString(const char* text) {
    data_ = new char[std::strlen(text) + 1];
    std::strcpy(data_, text);
  }
  ~BadString() {
    delete[] data_;
  }

  char* data() {
    return data_;
  }

 private:
  char* data_;
};

int main() {
  {
    MyString a("hello");
    MyString b = a; // コピーコンストラクタ

    MyString c;
    c = a; // コピー代入演算子

    std::cout << "a: " << a.data() << std::endl;
    std::cout << "b: " << b.data() << std::endl;
    std::cout << "c: " << c.data() << std::endl;
  }

  {
    BadString a("hello");
    BadString b = a; // デフォルトのコピーコンストラクタが使われる; shallow copy
  
    if (a.data() == b.data()) {
      std::cout << "the pointer is same." << std::endl;
    }
  
    // スコープを抜ける時に、a, bのデストラクタが動きdouble freeになる
  }
}
