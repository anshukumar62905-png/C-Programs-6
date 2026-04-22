#include <stdio.h>

int main()
{
    char i = 'A';
    char *j = &i; // j is a pointer pointing to i (J is an character pointer)

    float k = 537.98;
    float *p = &k;
    printf("The address of i is %p\n", &i);
    printf("The address of i is %u\n", j);
    printf("The address of i is %p\n", &k);
    printf("The address of i is %u\n", p);

    printf("The value at adress i is %d\n", *(&i));
    printf("The value at adress k is %f\n", *(&k));
    printf("The value at adress i is %d\n", i);
    printf("The value at adress k is %f\n", k);
    printf("The value at adress i is %d\n", *j);
    printf("The value at adress k is %f\n", *p);
    return 0;
}