#include "list.h"
#include <cassert>
#include <iostream>

List::List() : head_(nullptr), size_(0) {
}

List::List(const List& list) {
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

List::~List() {
  Elem* listElem_ = head_;
  while (listElem_ != nullptr) {
    Elem* next = listElem_->next;
    delete listElem_;
    listElem_ = next;
  }
}

void List::operator=(const List& list) {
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


int List::size() const {
    return size_;
}

int& List::At(int index) {
    assert(index >= 0 && index < size_ && "Out-of-bound");
    Elem* listElem_ = head_;
    for (int i = 0; i < index; i++) {
        listElem_ = listElem_->next;
    }
    return listElem_->value;
}

bool List::IsEmpty() const {
    return size_ == 0;
}

void List::PushBack(int elem) {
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

void List::PushFront(int elem) {
    Elem* newElem = new Elem{elem, head_};

    if (head_ == nullptr) {
        head_ = newElem;
    } else {
        newElem->next = head_;
        head_ = newElem;
    }

    size_++;
}

void List::PopBack() {
    assert(size_ > 0 && "Out-of-bound");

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

void List::PopFront() {
    assert(size_ > 0 && "Out-of-bound");

    Elem* deleteElem = head_;
    head_ = head_->next;
    delete deleteElem;
    size_--;
}
