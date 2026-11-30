#include <stdio.h>
#include<string.h>
struct Employee
{
    int eid;
    char ename[30];
    char dsgn[50];
    float salary;
};
struct Employee e[3];

struct Employee scanData()
{
    struct Employee temp;
    printf("\nEnter a EID : ");
    scanf("%d", &temp.eid);
    printf("Enter a Name : ");
    _flushall();
    gets(temp.ename);
    printf("Enter a DSGN : ");
    _flushall();
    gets(temp.dsgn);
    printf("Enter a Salary : ");
    scanf("%f", &temp.salary);
    return temp;
}
void displayData(struct Employee e)
{
    printf("\nEID : %d\n", e.eid);
    printf("eName : %s\n", e.ename);
    printf("DSGN : %s\n", e.dsgn);
    printf("Salary : %.2f\n", e.salary);
}

void sortByName()
{
    struct Employee temp;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2 - i; j++)
        {
            if (strcmp(e[j].ename, e[j + 1].ename) > 0)
            {
                temp = e[j];
                e[j] = e[j + 1];
                e[j + 1] = temp;
            }
        }
    }
}
int searchById(int id)
{
    for (int i = 0; i < 3; i++)
    {
        if (e[i].eid == id)
        {
            return i;
        }
    }

    return -1;
}
int main()
{
    // struct Employee e1 = scanData();
    // displayData(e1);
    // struct Employee e2 = scanData();
    // displayData(e2);
    int i;
    for (i = 0; i < 3; i++)
    {
        e[i] = scanData();
    }

    for (i = 0; i < 3; i++)
    {
        displayData(e[i]);
    }

    sortByName();

    for (i = 0; i < 3; i++)
    {
        displayData(e[i]);
    }
    // int index = searchById(2);
    // if (index == -1)
    // {
    //     printf("Data Not Found");
    //     return 0;
    // }

    // displayData(e[index]);
    return 0;
}