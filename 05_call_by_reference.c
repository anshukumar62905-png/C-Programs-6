#include <stdio.h>

    int sum(int*, int*);

    // Sum should change the value of x 
    int sum(int* x, int* y){
        *x =  5;
        return (*x + *y);
    }
int main(){
    int a = 1, b = 4;
    printf("The sum of a and b is %d\n", sum(&a, &b));
    printf("The value of a is %d\n", a);
    return 0;
}