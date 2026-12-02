#include <stdio.h>

int main()
{
    FILE *fp;
    fp = fopen("Demo.txt", "r");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }
    char ch = getc(fp);
    printf("Ch : %c\n", ch);

    ch = getc(fp);
    printf("Ch : %c\n", ch);
    fclose(fp);
    return 0;
}