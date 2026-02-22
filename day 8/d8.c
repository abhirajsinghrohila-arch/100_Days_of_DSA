#include <stdio.h>

long long power(int base, int exp) {
    // Base condition
    if (exp == 0)
        return 1;

    // Recursive call
    return base * power(base, exp - 1);
}

int main() {
    int base, exp;

    scanf("%d %d", &base, &exp);

    printf("%lld", power(base, exp));

    return 0;
}
