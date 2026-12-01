#include <stdio.h>

int main()
{
    // int arr[6] = {10, 20, 30, 40, 50, 60};
    int arr[5];
    int *p;
    p = arr; //&arr[0]
    // printf("*p : %d\n", *p);
    // p++; -> p = p + 1 -> arr[1]
    // printf("*p : %d\n", *p);
    // p = p + 2;
    // printf("*p : %d\n", *p);
    // p = p - 3;
    // printf("*p : %d\n", *p);

    for(int i=0;i<5;i++){
        printf("Enter a elm : ");
        scanf("%d",p+i);//&arr[i]
    }
    for(int i = 0;i<5;i++){
        // printf("%d ",arr[i]);
        printf("%d ",*(p+i));
    }


    /*
    Pointer Arithmetic
    int *p, *q, *r;
    int d;

    Valid Operations on Pointers :

    Increment/Decrement of a pointer variable (i.e. p++, q--)

    Add/Subtract an integer value from a pointer variable (i.e. p=p-2, q=q+3, r=g+5)

    Subtraction of 2 pointer variables (i.e. d=p-q)

    Comparison of 2 pointer variables (i.e. p==q, p!=q)


    Invalid Operations on Pointers :

    Multiply/Divide/Modulo an integer value from a pointer variable
    (i.e. p=p*2, q=q/3, r=r%4)

    Addition/Multiplication/Division/Modulo of 2 pointer variables
    (i.e.r=p+q, r=p*q, r=p/q, r=p%q)
        */
    return 0;
}