#include <stdio.h>

int main()
{
    FILE *fp;
    char text[] = "Welcome to C Language!!";
    int i = 0;
    fp = fopen("Test.txt", "w");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }

    while(text[i] != '\0'){
        putc(text[i],fp);
        i++;
    }
    fclose(fp);

    return 0;
}