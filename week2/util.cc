#include "util.h"

int Util::Add(int x, int y) {
    int result = x + y;
    return result;
}

int Util::Sub(int x, int y) {
    int result = x - y;
    return result;
}

int Util::Mult(int x, int y) {
    int result = x * y;
    return result;
}

int Util::Div(int x, int y) {
    assert(y != 0 && "Divide-by-Zero");
    return x/y;
}
