// Program for Array of Structures
#include <stdio.h>

 struct student
{
    int id;
    float marks;
    char name[20];
} ;

int main()
{
   struct student s1[2] ;
   
   printf("Enter student details : \n");
   for(int i=0;i<2;i++)
   {
       scanf("%d%f%s",&s1[i].id,&s1[i].marks,&s1[i].name);
   }
    
    printf("Student details : \n");
    for(int i=0;i<2;i++)
    {
        printf("ID : %d\n Marks = %f\n Name : %s\n",s1[i].id,s1[i].marks,s1[i].name);
    }
   

    return 0;
}



RESULT

Enter student details : 
101
90
kokila
102
99
teja
Student details : 
ID : 101
 Marks = 90.000000
 Name : kokila
ID : 102
 Marks = 99.000000
 Name : teja


=== Code Execution Successful ===