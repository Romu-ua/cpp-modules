// Copyrithg 2026 hyamamot
#include <exception>
#include <cstddef>

#include "Array.hpp"

template <typename T>
Array<T>::Array() : array_(NULL), size_(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : array_(new T[n]()), size_(n) {}

template <typename T>
Array<T>::Array(const Array& other) {
  array_ = new T[other.size()];
  for (std::size_t i = 0; i < other.size(); ++i) {
    array_[i] = other.array_[i];
  }
  size_ = other.size_;
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other) {
  if (this != &other) {
    delete [] array_;
    size_ = other.size();
    array_ = new T[other.size()];
    for (std::size_t i = 0; i < other.size(); ++i) {
      array_[i] = other.array_[i];
    }
  }
  return *this;
}

template <typename T>
Array<T>::~Array() {
  delete [] array_;
}

template <typename T>
T&  Array<T>::operator[](std::size_t index) {
  if (index >= size_) {
    throw std::exception();
  }
  return array_[index];
}

template <typename T>
const T&  Array<T>::operator[](std::size_t index) const {
  if (index >= size_) {
    throw std::exception();
  }
  return array_[index];
}

template <typename T>
std::size_t Array<T>::size() const {
  return size_;
}
