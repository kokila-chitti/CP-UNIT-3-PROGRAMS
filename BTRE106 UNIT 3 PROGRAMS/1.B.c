// C program to define a structure and acess its members using typedef
#include <stdio.h>
typedef struct 
{
    int id;
    char name[20];
    float marks;
} student;

int main()
 
{
    
     student s1;
     student s2;


printf (" Enter student 1 details;\n");
scanf("%d%s%f",&s1.id,&s1.name,&s1.marks);

printf (" Enter student 2 details;\n");
scanf("%d%s%f",&s2.id,&s2.name,&s2.marks);



printf("Student-1 details : \n");
printf("ID NO : %d\n Name : %s\n Marks : %f\n",s1.id,s1.name,s1.marks);
printf("Student-2 details : \n");
printf("ID NO : %d\n Name : %s\n Marks : %f\n",s2.id,s2.name,s2.marks);
return 0;
}

RESULT

Enter student 1 details;
104
Kokila
99
 Enter student 2 details;
105
Teja
100
Student-1 details : 
ID NO : 104
 Name : Kokila
 Marks : 99.000000
Student-2 details : 
ID NO : 105
 Name : Teja
 Marks : 100.000000


=== Code Execution Successful ===