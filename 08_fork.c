#include<stdio.h>
#include<unistd.h>

int main()
{
    int value;
    value = fork();

    printf("Value = %d\n", value);
    return 0;
}

/*
Output
Value =0
Value = 2860
*/
