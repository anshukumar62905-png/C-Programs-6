#include <stdio.h>

int main()
{
    int i = 72;
    int* j = &i; // j is a pointer pointing to i (J is an integer pointer)
    int k = 34;
    printf("The address of i is %p\n", &i);
    printf("The address of i is %p\n", j);
    printf("The address of i is %p\n", &k);

    printf("The value at adress i is %d\n", *(&i));
    printf("The value at adress j is %d\n", *j);


    int age = 22;
    int* ptr = &age;

    // address
    printf("%p\n", &age);
    printf("%u\n", ptr);

    printf("%u\n", &ptr);
    printf("%u\n", *ptr);
    printf("%u\n", *(&age));
    return 0;
}