#include <stdio.h>

    void swap(int* a, int* b);

    void swap(int* a, int* b){
        int temp;
        temp = *a;
        *a = *b;
        *b = temp;
    }
int main()
{
    int a = 4, b = 5;
    swap(&a, &b);
    printf("The value a is %d and The value of b is %d", a, b);
    return 0;
}

