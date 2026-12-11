
int reverse(int x) {
    int rev = 0;
    int digit;

    while (x != 0) {
        digit = x % 10;
        x = x / 10;

        // Check overflow
        if (rev > INT_MAX / 10 ||
            (rev == INT_MAX / 10 && digit > 7)) {
            return 0;
        }

        if (rev < INT_MIN / 10 ||
            (rev == INT_MIN / 10 && digit < -8)) {
            return 0;
        }

        rev = rev * 10 + digit;
    }

    return rev;
}
