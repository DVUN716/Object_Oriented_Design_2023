#include "safe_math.h"
#include "divide_by_zero_exception.h"

int SafeMath::Add(int x, int y) {
    if (x > 0 && y > 0) {
        if (x > INT32_MAX - y) {
            throw std::overflow_error("Integer overflow occurs in " +
            std::to_string(x) + "+" +  std::to_string(y) + ".");
        }
    } else if (x < 0 && y < 0) {
        if (x < INT32_MIN - y) {
            throw std::overflow_error("Integer overflow occurs in " +
            std::to_string(x) + "+" +  std::to_string(y) + ".");
        }
    }

    return x + y;
}

int SafeMath::Sub(int x, int y) {
    if (y > 0) {
        if (x < INT32_MIN + y) {
            throw std::overflow_error("Integer overflow occurs in " +
            std::to_string(x) + "-" +  std::to_string(y) + ".");
        }
    } else if (y < 0) {
        if (x > INT32_MAX + y) {
            throw std::overflow_error("Integer overflow occurs in " +
            std::to_string(x) + "-" +  std::to_string(y) + ".");
        }
    }

    return x - y;
}

int SafeMath::Mul(int x, int y) {
    if (x > 0 && y > 0) {
        if (y > INT32_MAX / x) {
            throw std::overflow_error("Integer overflow occurs in " +
            std::to_string(x) + " * " + std::to_string(y) + ".");
        }
    } else if (x < 0 && y < 0) {
        if (y < INT32_MAX / x) {
            throw std::overflow_error("Integer overflow occurs in " +
            std::to_string(x) + " * " + std::to_string(y) + ".");
        }
    } else if (x < 0 && y > 0) {
        if (x < INT32_MIN / y) {
            throw std::overflow_error("Integer overflow occurs in " +
            std::to_string(x) + " * " + std::to_string(y) + ".");
        }
    } else if (x > 0 && y < 0) {
        if (y < INT32_MIN / x) {
            throw std::overflow_error("Integer overflow occurs in " +
            std::to_string(x) + " * " + std::to_string(y) + ".");
        }
    }

    return x * y;
}

int SafeMath::Div(int x, int y) {
    if (y == 0) {
        throw DivideByZeroException(("Divide-by-zero exception occurs in " +
        std::to_string(x) + " / 0").c_str());
    }

    return x / y;
}

int SafeMath::Mod(int x, int y) {
    if (y == 0) {
        throw DivideByZeroException(("Divide-by-zero exception occurs in " +
        std::to_string(x) + " % 0").c_str());
    }

    return x % y;
}
