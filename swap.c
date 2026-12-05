#include<stdio.h>
void fun(int brr[])
{
    int temp=brr[0];
    brr[0]=brr[1];
    brr[1]=temp;
}
int main()
{
    int arr[5]={1,2,3,4,5};
        printf("Before swapping: %d %d",arr[0],arr[1]);
    fun(arr);
        printf("After swapping: %d %d",arr[0],arr[1]);
}