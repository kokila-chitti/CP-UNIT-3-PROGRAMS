// C program to innitialize and array and print array elements using memory allocation
#include <stdio.h>
#include<stdlib.h>
int main()
{
    int *arr;
    arr = (int*) malloc (5*sizeof(int));
    int sum=0,i;
    
   for( i=0;i<5;i++)
   {
       arr[i]=10+sum;
       sum = arr[i];
   }
   for(i=0;i<5;i++)
   {
   printf("%d\n",arr[i]);
   }
  free(arr);
   return 0;
}

RESULT

10
20
30
40
50


=== Code Execution Successful ===