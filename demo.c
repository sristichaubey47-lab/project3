#include<stdio.h> 
int main()
{
    int A[10];
    int i;
    int sum=0;
    float avg=0;
    for(i=0; i<10; i++)
    {
       printf("enter the no.%d\n:",i+1);
       scanf("%d",&A[i]);
       sum=sum+A[i];
    }
     avg=sum/10.0
     printf("Average=%f",avg);
     

    
   
}    