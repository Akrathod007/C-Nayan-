#include <stdio.h>

int main()
{
    FILE *fp;
    char line[100];
    fp = fopen("greet.txt", "r");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }
    // fgets(line, sizeof(line), fp);
    // printf("Line 1 : %s", line);
    // fgets(line, sizeof(line), fp);
    // printf("Line 2 : %s", line);
    // fgets(line, sizeof(line), fp);
    // printf("Line 3 : %s", line);

    while((fgets(line,sizeof(line),fp)) != NULL){
        printf("%s",line);
    }
    fclose(fp);
    return 0;
}