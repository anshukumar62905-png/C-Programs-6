#include <stdio.h>

int main()
{
    int i = 6;
    int *j = &i;
    int **k = &j;

    printf("The value of i is %d\n", i);
    printf("The value of i is %d\n", *j);
    printf("The value of i is %d\n", *(&i));
    printf("The value of i is %d\n", **(&j));

    float price = 100.00;
    float *ptr = &price;
    float **pptr = &ptr;

    printf("The value of i is %f\n", price);
    printf("The value of i is %f\n", *ptr);
    printf("The value of i is %f\n", *(&price));
    printf("The value of i is %f\n", **(&ptr));
    return 0;
}