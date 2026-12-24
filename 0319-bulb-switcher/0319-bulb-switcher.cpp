#include <cmath>

class Solution {
public:
    int bulbSwitch(int n) {
        return (sqrt(n));
    }
};

/*  static_cast<int>(...) converts the floating-point result of sqrt(n) into an int by dropping the decimal part (truncating toward zero)—not rounding. */