// c program for strcpy()
#include <stdio.h>
#include <string.h>
int main()
{
    char src[] = "Welcome";
    char dest[20];
    strcpy(dest, src);
    printf("Copied String: %s", dest);
}

Output
Copied String: Welcome

=== Code Execution Successful ===