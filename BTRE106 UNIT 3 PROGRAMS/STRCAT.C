// c program for strcat()
#include <stdio.h>
#include <string.h>
int main()
{
    char s1[20] = "Good";
char s2[] = "  Morning";
 strcat(s1, s2);
printf("Result: %s", s1);
}

Output
Result: Good  Morning

=== Code Execution Successful ===