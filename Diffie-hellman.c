#include <stdio.h>
#include <stdlib.h>

/* fast modular exponentiation */
long long int power(long long int a, long long int b, long long int mod) {
    long long int result = 1;
    a = a % mod;
    if (a < 0) a += mod;
    while (b > 0) {
        if (b & 1)
            result = (result * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return result;
}

long long int calculateKey(int a, int x, int n) {
    return power(a, x, n);
}

int main() {
    int n, g, x, a, y, b;
    /* clrscr() removed (non-standard) */
    printf("Enter the value of n and g : ");
    if (scanf("%d%d", &n, &g) != 2) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    printf("Enter the value of x for the first person : ");
    if (scanf("%d", &x) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    a = (int) power(g, x, n);

    printf("Enter the value of y for the second person : ");
    if (scanf("%d", &y) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    b = (int) power(g, y, n);

    printf("key for the first person is  %lld\n", power(b, x, n));
    printf("key for the second person is %lld\n", power(a, y, n));

    /* getch() removed (non-standard) */
    return 0;
}

