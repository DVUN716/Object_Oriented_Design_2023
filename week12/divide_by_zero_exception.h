#ifndef _DIVIDE_BY_ZERO_EXCEPTION_H_
#define _DIVIDE_BY_ZERO_EXCEPTION_H_

#include <stdexcept>  //  for std::runtime_error

class DivideByZeroException : public std::runtime_error {
 public:
  explicit DivideByZeroException(const char* what);
};

#endif  // _DIVIDE_BY_ZERO_EXCEPTION_H_
