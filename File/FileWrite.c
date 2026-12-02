#include <stdio.h>

int main()
{
    FILE *fp;
    fp = fopen("Test.txt", "w");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }

    putc('B',fp);
    putc('A',fp);
    fclose(fp);
    return 0;
}