// C program to define  a structure and acess its members
#include <stdio.h>
struct student 
{
    int id;
    char name[20];
    float marks;
};

int main()
{
    struct student s1 = { 101,"Bhagya",86.5};
    struct student s2 = { 102,"Vandana",96.6};

printf("Student-1 details : \n");
printf("ID NO : %d\n Name : %s\n Marks : %f\n",s1.id,s1.name,s1.marks);
printf("Student-2 details : \n");
printf("ID NO : %d\n Name : %s\n Marks : %f\n",s2.id,s2.name,s2.marks);
return 0;
}

RESULT

Student-1 details : 
ID NO : 101
 Name : Bhagya
 Marks : 86.500000
Student-2 details : 
ID NO : 102
 Name : Vandana
 Marks : 96.599998


=== Code Execution Successful ===