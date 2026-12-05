#include<stdio.h>
int main()
{
    int arr[5]={1,5,7,9,5};
    int len=5;
    for(int i=0;i<len;i++)
    {
        for(int j=0;j<=len-i;j++)
        {
            if (arr[j]>arr[j+1])
            {
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<len;i++)
        {
        printf("%d ",arr[i]);
        }



}
