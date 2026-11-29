#include <stdio.h>

int main() {

    long long int T, D, a;
    scanf("%lld %lld %lld", &T, &D, &a);
    // levo 88/a segundos pra chegar em v=88
    // ando 88²/(2a) metros ate chegar em v=88
    // se isso maior que D, nao da
    if (88*88 > D*2ll*a) {
        printf("IMPOSSIVEL\n");
        return 0;
    }
    double t1 = 88.0/a;
    double andei = a*t1*t1/2.0;
    double falta = D-andei;
    double t2 = falta/88.0;
    printf("%.12lf\n",T-t1-t2);

    return 0;
}
