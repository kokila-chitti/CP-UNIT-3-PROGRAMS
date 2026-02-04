// Program for pointer of structures using scanf
#include <stdio.h>

struct student
{
    int id;
    float marks;
    char name[20];
};

int main()
{
    struct student s1[2];
    struct student *ptr;

    ptr = s1;   

    printf("Enter student details:\n");

    for(int i = 0; i < 2; i++)
    {
        scanf("%d %f %s",
              &(ptr + i)->id,
              &(ptr + i)->marks,
              (ptr + i)->name);
    }

    printf("\nStudent details:\n");

    for(int i = 0; i < 2; i++)
    {
        printf("ID : %d\nMarks : %.1f\nName : %s\n\n",
               (ptr + i)->id,
               (ptr + i)->marks,
               (ptr + i)->name);
    }

    return 0;
}

RESULT

Enter student details:
114 99 kokila
143 69 teja

Student details:
ID : 114
Marks : 99.0
Name : kokila

ID : 143
Marks : 69.0
Name : teja



=== Code Execution Successful ===