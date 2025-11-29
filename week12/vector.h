#ifndef _VECTOR_H_
#define _VECTOR_H_

#include <iostream>
#include <cassert>
#include "empty_container_exception.h"

template <typename T>
class Vector {
 public:
  explicit Vector(std::size_t capacity) {
    elements_ = new T[capacity];
    capacity_ = capacity;
    size_ = 0;
  }
  Vector(const Vector& vector) {
    capacity_ = vector.capacity_;
    size_ = vector.size_;
    elements_ = new T[capacity_];

    for (int i = 0; i < vector.size_; ++i) {
        elements_[i] = vector.elements_[i];
    }
  }
  virtual ~Vector() {
    delete[] elements_;
  }
  void operator=(const Vector& vector) {
    delete[] elements_;

    capacity_ = vector.capacity_;
    size_ = vector.size_;
    elements_ = new T[capacity_];

    for (int i = 0; i < size_; i++) {
        elements_[i] = vector.elements_[i];
    }
  }
  T& operator[](const int index) {
    if (index < 0 || index >= size_) {
        throw std::out_of_range("The index is " + std::to_string(index) +
        ", but the size is " + std::to_string(size_) + ".");
    }
    return elements_[index];
  }
  int size() const {
    return size_;
  }
  int capacity() const {
    return capacity_;
  }
  void PushBack(T elem) {
    if (size_ == capacity_) {
        T* newElements_ = new T[capacity_ + 4];
        for (int i = 0; i < size_; ++i) {
            newElements_[i] = elements_[i];
        }
        delete[] elements_;
        elements_ = newElements_;
        capacity_ += 4;
    }

    elements_[size_] = elem;
    size_++;
  }
  void PopBack() {
    if (IsEmpty()) {
        throw EmptyContainerException("This vector is empty.");
    }
    size_--;
  }
  bool IsEmpty() const {
    return size_ == 0;
  }

 private:
  T* elements_;
  int capacity_;
  int size_;
};

#endif
