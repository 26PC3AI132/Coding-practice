
int divide(int dividend, int divisor) {

    if (dividend == -2147483647 - 1 && divisor == -1) {
        return 2147483647;
    }

    long long a = dividend;
    long long b = divisor;

    int negative = 0;

    if ((a < 0 && b > 0) || (a > 0 && b < 0)) {
        negative = 1;
    }

    if (a < 0) a = -a;
    if (b < 0) b = -b;

    long long result = 0;

    for (int i = 31; i >= 0; i--) {

        if ((a >> i) >= b) {
            a = a - (b << i);
            result = result + (1LL << i);
        }
    }

    if (negative) {
        result = -result;
    }

    return (int)result;
}
