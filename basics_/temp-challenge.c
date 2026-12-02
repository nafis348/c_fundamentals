#include <stdio.h>
int main()
{
    double a=10,b=20;
    printf("a=%.2lf,b=%.2lf\n", a,b);
    double swapped_a=(a+b)-a, swapped_b=(a+b)-b;
    printf("a=%.2lf,b=%.2lf", swapped_a,swapped_b);
    return 0;
}
