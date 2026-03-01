#include<stdio.h>
int main()
{
    int n, key, arr[100], i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Enter the number to search: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            printf("Element found at index %d\n", i);
            break;
        }
    }
    if (i == n)
        printf("Element not found in the array.\n");
    printf("Programmed by: [Roshan Yadav Csit 13/080]\n");
    return 0;
}