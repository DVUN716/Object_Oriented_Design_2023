#ifndef _SORT_H_
#define _SORT_H_

#include <string>

template <typename T, typename N>
void Sort(const T& container, N comparator) {
    for (auto i = container.begin(); i != container.end(); ++i) {
        for (auto j = container.begin(); j != container.end() - 1; ++j) {
            if (comparator(*j, *(j + 1))) {
                std::iter_swap(j, j + 1);
            }
        }
    }
}

class IntIncreasingOrder {
 public:
  bool operator()(const int& x, const int& y) const {
        return x > y;
    }

  bool operator()(const std::string& x, const std::string& y) const {
        return x > y;
    }
};

class IntDecreasingOrder {
 public:
  bool operator()(const int& x, const int& y) const {
        return x < y;
    }

  bool operator()(const std::string& x, const std::string& y) const {
        return x < y;
    }
};

#endif  // _SORT_H_
