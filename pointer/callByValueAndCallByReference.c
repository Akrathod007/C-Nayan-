#include <stdio.h>

// void swap(int a, int b)
// {
//     int t;
//     t = a;
//     a = b;
//     b = t;

//     printf("\n-------------------In Swap Function-------------------\n");
//     printf("A : %d\n", a);
//     printf("B : %d\n", b);
// }

void swap(int *a, int *b)
{
    int t;
    t = *a;
    *a = *b;
    *b = t;

    printf("\n-------------------In Swap Function-------------------\n");
    printf("A : %d\n", *a);
    printf("B : %d\n", *b);
}
int main()
{
    int a, b, t;
    printf("Enter a A : ");
    scanf("%d", &a);
    printf("Enter a B : ");
    scanf("%d", &b);

    printf("\n-------------------In Main Function(Before)-------------------\n");

    printf("A : %d\n", a);
    printf("B : %d\n", b);

    // swap(a, b); //Call By Value
    swap(&a,&b); //Call By Reference
    printf("\n-------------------In Main Function(After)-------------------\n");
    printf("A : %d\n", a);
    printf("B : %d\n", b);

    return 0;
}