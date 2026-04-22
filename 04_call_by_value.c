#include <stdio.h>

int sum(int, int);

int sum(int a, int b)
{
    return a + b;
}
int main()
{
    int x = 5;
    int y = 4;
    printf("The sum of x and y is %d\n", sum(x, y));
    return 0;
}