#include<stdio.h>
int main()
{
    int arr[7]={4,2,3,4,5};
    int x=4;
    for(int i=0;i<7;i++)
    {
        if(arr[i]==x)
        printf("\nElements found at index %d",i);

    }
}