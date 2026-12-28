// Copyright 2026 hyamamot
#ifndef CPP07_EX02_INCLUDE_Array_HPP_
#define CPP07_EX02_INCLUDE_Array_HPP_

template <typename T>
class Array {
 public:
  Array();
  Array(unsigned int n);
  Array(const Array& other);
  ~Array();

  Array& operator=(const Array& other);
  T& operator[](size_t index);
  const T& operator[](size_t index) const;
  
  size_t size() const;

 private:
  T* array_;
  size_t size_;
};

#endif  // CPP07_EX00_INCLUDE_Array_HPP_
