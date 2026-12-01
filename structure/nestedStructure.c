#include <stdio.h>

// struct Address
// {
//     char city[30];
//     char state[30];
//     int pinCode;
// };

struct Person
{
    char name[30];
    int age;
    // struct Address add;
    struct Address
    {
        char city[30];
        char state[30];
        int pinCode;
    } add;

    
};
int main()
{
    struct Person p = {"Ram",24,{"Ahm","Guj",12345}};
    // printf("Enter a Name : ");
    // gets(p.name);
    // printf("Enter a Age : ");
    // scanf("%d",&p.age);
    // printf("Enter a City : ");
    // _flushall();
    // gets(p.add.city);
    // printf("Enter a State : ");
    // _flushall();
    // gets(p.add.state);
    // printf("Enter a Pin Code : ");
    // scanf("%d",&p.add.pinCode);

    printf("\n-------------------------------\n");
    printf("Name : %s\n",p.name);
    printf("Age : %d\n",p.age);
    printf("City : %s\n",p.add.city);
    printf("State : %s\n",p.add.state);
    printf("Pin Code : %d\n",p.add.pinCode);
    return 0;
}