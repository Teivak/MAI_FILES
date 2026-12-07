#define __USE_MINGW_ANSI_STDIO 1
#include <stdio.h>
#include <math.h>


long double get_machine_eps() {
    long double eps = 1.0L;
    while (1.0L + eps / 2.0L > 1.0L) {
        eps /= 2.0L;
    }
    return eps;
}


long double TaylorExp(long double x, long double precision, unsigned int *iter) {
    long double sum = 1.0L;
    long double term = 1.0L;
    long double x2 = x * x;
    int m = 1;
    
    while (fabsl(term) >= precision && m <= 100) { 
        term *= x2 / m;
        sum += term;
        m++;
    }
    *iter = m - 1;
    return sum;
}


unsigned int get_k(long double b, long double eps, int iter) {
    unsigned int k = 1;
    
    TaylorExp(b, eps * k, &iter);
    while (iter >= 100) {
        k *= 10;
        TaylorExp(b, eps * k, &iter);
    }
    return k;
}

int main() {
    int iter = 0;
    long double a = 0;
    long double b = 1;
    int n = 10;
    long double eps = get_machine_eps();
    unsigned int k = get_k(b, eps, iter);

    printf("Epsilon:\t%e\n", (double)eps);
    printf("K:\t\t%u\n\n", k);

    printf("_______________________________________________________________________\n");
    printf("   x   |      Рядом Тейлора      |       Функцией math       | Итерации\n");
    printf("_______|_________________________|___________________________|_________\n");

    long double step = (b - a) / n;
    long double my_exp;
    for (int i = 0; i <= n; i++) {
        long double x = (i == n) ? b : (a + step * i);
        my_exp = TaylorExp(a + step * i, eps * k, &iter);
        printf("%-7.2Lf|%-25.18Lf|%-27.18Lf|%-9.0d\n", x, my_exp, expl(x * x), iter);
    }
    return 0;
}