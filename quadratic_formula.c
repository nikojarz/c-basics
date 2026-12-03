#include <stdio.h>
#include <math.h>

int main() {
    
    float a, b, c, delta, x0, x1, x2;
    printf("Podaj wspolczynnik a: \n");
    scanf("%f", &a);
    printf("Podaj wspolczynnik b: \n");
    scanf("%f", &b);
    printf("Podaj wspolczynnik c: \n");
    scanf("%f", &c);

    if (a==0) {
        printf("a = 0, rownanie liniowe\n");
        if (b != 0 ) {
            x0 = -c / b;
            printf("Rozwiazanie rownania wynosi x = %.2f\n", x0);
        } else if (b == 0 && c == 0) {
            printf("Rownanie tozsamosciowe\n");
        } else {
            printf("Brak rozwiazan\n");
        }
        return 0;
    }

    delta = pow(b, 2) - 4*a*c;
    // printf("%.2f", delta);

    if(delta < 0) {
        printf("Brak rozwiazan w R\n");
    } else if (delta == 0) {
        x0 = -b / (2 * a);
        printf("Delta rowna zero, wiec x0 = %.2f\n", x0);
    } else {
        x1 = (-b - sqrt(delta)) / (2 * a);
        x2 = (-b + sqrt(delta)) / (2 * a);
        printf("Delta wieksza od 0, x1 wynosi: %.2f, x2 wynosi: %.2f\n", x1,x2);
    }
    return 0;
}