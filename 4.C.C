// C program to innitialize and array and print array elements realloc
#include <stdio.h>
#include<stdlib.h>
int main()
{
    int *arr;
    arr = (int*)malloc(5*sizeof(int));
    int sum=0,i;
    
   for( i=0;i<5;i++)
   {
       arr[i]=i +1;
   }
   arr =(int*)realloc(arr,7*sizeof(int));
   for(i=5;i<7;i++)
   {
   arr[i]= i +1;
   }
   for(i=0;i<7;i++)
   {
       printf(" %d \n",arr[i]);
   }
  free(arr);
   return 0;
}

RESULT

1 
 2 
 3 
 4 
 5 
 6 
 7 


=== Code Execution Successful ===