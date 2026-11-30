#include <stdio.h>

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
    int i,max = 0,min = 0;
    for(i=0;i<5;i++){
        printf("\nScan Student %d Data\n",i+1);
        printf("Enter a Roll : ");
        scanf("%d",&s[i].roll);
        printf("Enter a Name : ");
        _flushall();
        gets(s[i].name);
        printf("Enter a Marks : ");
        scanf("%f",&s[i].marks);
    }
    printf("\nRoll\tName\tMarks\n");
    for(i=0;i<5;i++){
        printf("%d\t%s\t%.2f\n",s[i].roll,s[i].name,s[i].marks);
    }

    for(i=1;i<5;i++){
        if(s[i].marks > s[max].marks){
            max = i;
        }

        if(s[i].marks < s[min].marks){
            min = i;
        }
    }

    printf("\nHighest Marks Student\n");
    printf("Roll : %d\n",s[max].roll);
    printf("Name : %s\n",s[max].name);
    printf("Marks : %.2f\n",s[max].marks);

    printf("\nLowest Marks Student\n");
    printf("Roll : %d\n",s[min].roll);
    printf("Name : %s\n",s[min].name);
    printf("Marks : %.2f\n",s[min].marks);
    
    return 0;
}