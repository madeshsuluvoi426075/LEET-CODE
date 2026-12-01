/*
#include <stdio.h>

int main() {
    int i = 10;

    printf("Value of i is: %d\n", i);

    printf("Address of i is: %p\n", (void*)&i);

    return 0;
}

2-pointers


#include<stdio.h>
#include<conio.h>

void main()
{
    int i = 10;
    int *j;

    j = &i;

    printf("Value of i is   : %d", i);
    printf("\nAddress of i is : %u", &i);
    printf("\nValue of j is   : %d", j);
    printf("\nAddress of j is : %u", &j);
    printf("\nValue of *j is  : %d", *j);

    getch();
}

3- three ways same variable

#include<stdio.h>
#include<conio.h>

void main()
{
    int i=10;
    int *j;
    j=&i;

    printf("Value of i is      : %d",i);
    printf("\nValue of *j is     : %d",*j);
    printf("\nValue of *(&i) is : %d",*(&i));
    getch();
}


4- pointer to pointer

#include<stdio.h>
#include<conio.h>

void main()
{
    int i=10;
    int *j;
    int **k;

    j=&i;
    k=&j;

    printf("Value of i is      : %d",i);
    printf("\nValue of *j is     : %d",*j);
    printf("\nValue of *(&i) is : %d",*(&i));
    printf("\nValue of j is      : %u",j);
    printf("\nAddress of i is    : %u",&i);
    printf("\nValue of **k is    : %d",**k);
    getch();
}
*/






