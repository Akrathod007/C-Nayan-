#include <stdio.h>
#include <string.h>
#define Size 5
struct Student
{
    int id;
    char name[30];
    float marks;
    int active;
};

struct Student s[Size];
int index = 0;
int searchById(int id)
{
    for (int i = 0; i < Size; i++)
    {
        if (s[i].id == id && s[i].active == 1)
        {
            return i;
        }
    }

    return -1;
}
void add_student()
{
    struct Student temp;
    if (index == Size)
    {
        printf("Record is full\n");
        return;
    }

    printf("Enter a ID : ");
    scanf("%d", &temp.id);

    if (searchById(temp.id) != -1)
    {
        printf("Stuent already exist\n");
        return;
    }

    printf("Enter a Name : ");
    _flushall();
    gets(temp.name);

    printf("Enter a Marks : ");
    scanf("%f", &temp.marks);

    temp.active = 1;
    s[index] = temp;
    index++;
}

void display_all_student()
{
    for (int i = 0; i < Size; i++)
    {
        if (s[i].active == 1)
        {
            printf("Id : %d\n", s[i].id);
            printf("Name : %s\n", s[i].name);
            printf("Marks : %.2f\n", s[i].marks);
            printf("--------------------------------------\n");
        }
    }
}

void display_particular_student(struct Student s)
{
    printf("Id : %d\n", s.id);
    printf("Name : %s\n", s.name);
    printf("Marks : %.2f\n", s.marks);
    printf("--------------------------------------\n");
}

void update_student(int id)
{
    int ch, ind;
    char newName[30];
    float newMarks;

    ind = searchById(id);
    if (ind == -1)
    {
        printf("Student not exist\n");
        return;
    }
    printf("1 -> Update Name\n");
    printf("2 -> Update Marks\n");
    printf("Enter Your Choice : ");
    scanf("%d", &ch);
    switch (ch)
    {
    case 1:
        printf("Enter a New Name : ");
        _flushall();
        gets(newName);
        strcpy(s[index].name, newName);
        break;

    case 2:
        printf("Enter a New Marks : ");
        scanf("%f", &newMarks);
        s[index].marks = newMarks;
        break;
    default:
        printf("Invalid Choice!\n");
    }
}

void delete_student(int id)
{
    int ind;
    ind = searchById(id);
    if (ind == -1)
    {
        printf("Student not exist\n");
        return;
    }

    s[ind].active = -1;
    printf("Student deleted\n");
    index--;
}

int login(){
    char userName[50],password[50];
    int attempt = 3;

    while(attempt > 0){
        printf("Enter a user name : ");
        gets(userName);
        printf("Enter a Password : ");
        gets(password);

        if((strcmp(userName,"admin") == 0) && (strcmp(password,"admin123") == 0)){
            printf("Login Successfully\n");
            return 1;
        }
        else{
            attempt--;
            printf("Attempts Left %d\n",attempt);
        }
    }
    return 0;
}
int main()
{
    int ch, id, ind;

    if(!login()){
        printf("Login Denied!\n");
        return 0;
    }
    while (1)
    {
        printf("1 -> Add Student\n");
        printf("2 -> Display All Student\n");
        printf("3 -> Search One Student By ID\n");
        printf("4 -> Search One Student By Name\n");
        printf("5 -> Sort By ID\n");
        printf("6 -> Sort By Name\n");
        printf("7 -> Update Student\n");
        printf("8 -> Delete Student\n");
        printf("9 -> Exit\n");
        printf("Enter Your Choice : ");
        scanf("%d", &ch);

        if (ch == 9)
        {
            break;
        }
        switch (ch)
        {
        case 1:
            // printf("Add Student\n");
            add_student();
            break;
        case 2:
            // printf("display all student\n");
            display_all_student();
            break;
        case 3:
            // printf("search by id\n");
            printf("Enter a id you want to search : ");
            scanf("%d", &id);

            ind = searchById(id);
            if (ind == -1)
            {
                printf("Student not exist\n");
                // return;
            }
            else
            {
                display_particular_student(s[ind]);
            }
            break;
        case 4:
            printf("search by name\n");
            break;
        case 5:
            printf("sort by id\n");
            break;
        case 6:
            printf("sort by name\n");
            break;
        case 7:
            // printf("update student\n");
            printf("Enter a id you want to update : ");
            scanf("%d", &id);

            update_student(id);

            break;
        case 8:
            // printf("delete student\n");
            printf("Enter a id you want to update : ");
            scanf("%d", &id);

            delete_student(id);
            break;
        }
    }
    return 0;
}