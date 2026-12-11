#include<stdio.h>

int main()
{
    int a = 20, b = 21, c = 45;

    a >= b ?
        (a >= c ? printf("A is max") : printf("C is max"))
        :
        (b >= c ? printf("B is max") : printf("C is max"));

    return 0;
}