#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    fp = fopen("Test.txt", "r");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }

    while((ch = getc(fp)) != EOF){
        printf("%c",ch);
    }
    fclose(fp);
    return 0;
}