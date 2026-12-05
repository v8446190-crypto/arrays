#include<stdio.h>
int main()
{
    int arr[4][4]={{1,2,3,4},{1,3,5,6},{3,5,3,5},{8,7,6,9}};
    for(int i=0;i<4;i++)
    {
        for(int j=i+1;j<4;j++)
        {
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}