// passing array of structure to function 2
#include <stdio.h>

struct student 
{
    int id;
    char name[20];
};

void display(struct student s[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("ID: %d\nName: %s\n\n", s[i].id, s[i].name);
    }
}

int main()
{
    struct student s[2] = {{101, "AAA"}, {102, "BBB"}};
    display(s, 2);
    return 0;
}


Output
ID: 101
Name: AAA

ID: 102
Name: BBB



=== Code Execution Successful ===