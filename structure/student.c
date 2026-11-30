#include <stdio.h>
#include <string.h>
struct Student
{
    int roll;
    char name[30];
    float marks;
};
int main()
{
    // struct Student s = {101, "Ram", 98.78};
    struct Student s[5];
    struct Student temp;
    int i, j, max = 0, min = 0;
    for (i = 0; i < 5; i++)
    {
        printf("\nScan Student %d Data\n", i + 1);
        printf("Enter a Roll : ");
        scanf("%d", &s[i].roll);
        printf("Enter a Name : ");
        _flushall();
        gets(s[i].name);
        printf("Enter a Marks : ");
        scanf("%f", &s[i].marks);
    }
    printf("\nRoll\tName\tMarks\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    // for (i = 0; i < 5; i++)
    // {
    //     for (j = 0; j < 4 - i; j++)
    //     {
    //         if (s[j].marks > s[j + 1].marks)
    //         {
    //             temp = s[j];
    //             s[j] = s[j + 1];
    //             s[j + 1] = temp;
    //         }
    //     }
    // }

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4 - i; j++)
        {
            if (strcmp(s[j].name, s[j + 1].name) > 0)
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("\nRoll\tName\tMarks\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}

/*

    strcmp('ABC','ABC') => 0
    strcmp('ABC','aBC') => -1
*/