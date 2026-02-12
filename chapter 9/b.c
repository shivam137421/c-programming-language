#include <stdio.h>
#include <string.h>
struct employee
{
    int code;
    float salary;
    char name[20];
};

int main()

{
    struct employee e1;
    // shivam.code=21;
    // strcpy(shivam.name,"yadav");
    e1.name[0] = 'c';
    // shivam.salary=73.83;
    printf("%c", e1.name[0]);

    return 0;
}