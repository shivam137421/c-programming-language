#include <stdio.h>

// function prototype
int sum(int, int);
// function definition
int sum(int x, int y)
{
    printf("the sum is %d\n", x + y);
    return x+y;
}
int main()
{

    int c = sum(1, 2); // function call
    // sum(1,2) //function call
    printf("the sum is %d", c);

    return 0;
}