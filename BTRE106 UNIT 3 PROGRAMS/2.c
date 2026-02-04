// C program to define a structure and acess its members using nested typedef
#include <stdio.h>
typedef struct
{
    int math;
    int cp;
    int co;
} subject;

typedef struct 
{
    int id;
    char name[20];
    subject marks;
} student;

int main()
 
{
    
     student s1;
     student s2;
     
     


printf (" Enter student 1 details;\n");
scanf("%d%s%f",&s1.id,&s1.name,&s1.marks);
printf("Enter the marks of student 1:\n");
scanf("%d%d%d",&s1.marks.math,&s1.marks.cp,&s1.marks.co);
 
printf (" Enter student 2 details;\n");
scanf("%d%s%f",&s2.id,&s2.name,&s2.marks);
printf("Enter the marks of student 2:\n");
scanf("%d%d%d",&s2.marks.math,&s2.marks.cp,&s2.marks.co);



printf("Student-1 details : \n");
printf("ID NO : %d\n Name : %s\n Marks : %f\n",s1.id,s1.name,s1.marks);
printf("Student-1 Subject marks:\n");
printf("math : %d\n cp : %d\n co :%d\n",s1.marks.math,s1.marks.cp,s1.marks.co);
printf("Student-2 details : \n");
printf("ID NO : %d\n Name : %s\n Marks : %f\n",s2.id,s2.name,s2.marks);
printf("Student-2 Subject marks:\n");
printf("math : %d\n cp : %d\n co :%d\n",s2.marks.math,s2.marks.cp,s2.marks.co);
return 0;
}

RESULT

Enter student 1 details;
101
kokila
99
Enter the marks of student 1:
99
99
99
 Enter student 2 details;
102
teja
100
Enter the marks of student 2:
89
100
100
Student-1 details : 
ID NO : 101
 Name : kokila
 Marks : 0.000000
Student-1 Subject marks:
math : 99
 cp : 99
 co :99
Student-2 details : 
ID NO : 102
 Name : teja
 Marks : 0.000000
Student-2 Subject marks:
math : 89
 cp : 100
 co :100


=== Code Execution Successful ===