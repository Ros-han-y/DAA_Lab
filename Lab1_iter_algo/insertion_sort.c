#include<stdio.h>
int main()
{
    int arr[100],n,i,j,key_val;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    printf("Enter %d integers: ", n);
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    for(i=1;i<n;i++)
    {
        key_val=arr[i];
        j=i-1;
        while(j>=0 && arr[j]>key_val)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key_val;
    }
    printf("Sorted array: ");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    printf("\nProgrammed by: [Roshan Yadav Csit 13/080]\n");
    return 0;
}