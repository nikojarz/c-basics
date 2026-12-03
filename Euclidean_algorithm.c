#include <stdio.h>
#include <stdlib.h>

int oblicz_nwd(int a, int b) {
    a = abs(a);
    b = abs(b);

    while (b != 0) {
        int reszta = a % b;
        a = b;
        b = reszta;
    }
    return a;
}

int oblicz_nww(int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    return abs(a / oblicz_nwd(a, b) * b);
}

int main() {
    int a, b;
    printf("Podaj liczbe a: \n");
    scanf("%d", &a);
    printf("Podaj liczbe b: \n");
    scanf("%d", &b);

    if (a == 0 && b == 0) {
        printf("NWD nie istnieje.\n");
        printf("NWW = 0\n");
    } else {
        printf("NWD = %d\n", oblicz_nwd(a,b));
        printf("NWW = %d\n", oblicz_nww(a,b));
    }
    return 0;
}