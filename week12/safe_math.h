#ifndef _SAFE_MATH_H_
#define _SAFE_MATH_H_

class SafeMath {
 public:
  static int Add(int x, int y);  //  overflow
  static int Sub(int x, int y);  //  overflow
  static int Mul(int x, int y);  //  overflow
  static int Div(int x, int y);  //  divide-by-zero
  static int Mod(int x, int y);  //  divide-by-zero
};

#endif  //  _SAFE_MATH_H_
