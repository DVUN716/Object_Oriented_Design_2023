#ifndef _LIST_H_
#define _LIST_H_

#include <cassert>
#include "empty_container_exception.h"

template <typename T>
class List {
 public:
  List() : head_(nullptr), size_(0) {}
  List(const List& list) {
    Elem* listElem_ = list.head_;
    if (listElem_ == nullptr) {
      head_ = nullptr;
      size_ = 0;
    } else {
      head_ = new Elem{listElem_->value, nullptr};
      Elem* newlist_ = head_;
      Elem* nextElem_ = listElem_->next;

      while (nextElem_ != nullptr) {
        newlist_->next = new Elem{nextElem_->value, nullptr};
        newlist_ = newlist_->next;
        nextElem_ = nextElem_->next;
      }

      size_ = list.size_;
    }
  }
  virtual ~List() {
    Elem* listElem_ = head_;
    while (listElem_ != nullptr) {
      Elem* next = listElem_->next;
      delete listElem_;
      listElem_ = next;
    }
  }
  void operator=(const List& list) {
    Elem* listElem_ = head_;
    while (listElem_ != nullptr) {
      Elem* next = listElem_->next;
      delete listElem_;
      listElem_ = next;
    }

    if (list.head_ == nullptr) {
      head_ = nullptr;
      size_ = 0;
    } else {
      head_ = new Elem{list.head_->value, nullptr};
      Elem* newlist_ = head_;
      Elem* nextElem_ = list.head_->next;

      while (nextElem_ != nullptr) {
        newlist_->next = new Elem{nextElem_->value, nullptr};
        newlist_ = newlist_->next;
        nextElem_ = nextElem_->next;
      }

      size_ = list.size_;
    }
  }
  int size() const {
    return size_;
  }
  void PushBack(T elem) {
    Elem* newElem = new Elem{elem, nullptr};
    if (head_ == nullptr) {
        head_ = newElem;
    } else {
        Elem* listElem_ = head_;
        while (listElem_->next != nullptr) {
            listElem_ = listElem_->next;
        }
        listElem_->next = newElem;
    }
    size_++;
  }
  void PushFront(T elem) {
    Elem* newElem = new Elem{elem, head_};

    if (head_ == nullptr) {
        head_ = newElem;
    } else {
        newElem->next = head_;
        head_ = newElem;
    }

    size_++;
  }
  void PopBack() {
    if (IsEmpty()) {
        throw EmptyContainerException("This list is empty.");
    }

    if (size_ == 1) {
        delete head_;
        head_ = nullptr;
    } else {
        Elem* listElem_ = head_;
        while (listElem_->next->next != nullptr) {
            listElem_ = listElem_->next;
        }
        delete listElem_->next;
        listElem_->next = nullptr;
    }

    size_--;
  }
  void PopFront() {
    if (IsEmpty()) {
        throw EmptyContainerException("This list is empty.");
    }

    Elem* deleteElem = head_;
    head_ = head_->next;
    delete deleteElem;
    size_--;
  }
  T& At(int index) {
    if (index < 0 || index >= size_) {
        throw std::out_of_range("The index is " + std::to_string(index) +
        ", but the size is " + std::to_string(size_) + ".");
    }
    Elem* listElem_ = head_;
    for (int i = 0; i < index; i++) {
        listElem_ = listElem_->next;
    }
    return listElem_->value;
  }
  bool IsEmpty() const {
    return size_ == 0;
  }

 private:
  struct Elem {
    T value;
    Elem* next;
  };
  Elem* head_;
  int size_;
};

#endif
