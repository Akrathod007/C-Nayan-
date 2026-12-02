#include <stdio.h>

int main()
{
    FILE *fp;
    fp = fopen("append.txt", "a");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }
    putc('Q',fp);
    printf("Size : %d",sizeof(fp));
    fclose(fp);
    return 0;
}