// passing structure to function
#include <stdio.h>

struct student  
{
    int id;
    char name[20];
};
void display(struct student*s)
{
    printf("Id: %d\n Name: %s\n",s->id,s->name);
}
int main()
{
    struct student s1={101,"KOKI"};
    struct student s2={102,"TEJA"};
    display(&s1);
    display(&s2);
    return 0;
}
    

Output
Id: 101
Name:KOKI
Id: 102
Name: BBB


=== Code Execution Successful ===