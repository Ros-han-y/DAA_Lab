#include<Stdio.h>
int main()
{
    int a, b,x,y, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    x=a,y=b;
    while (b != 0)
    {
        temp = b;
        b = a % b;
        a = temp;
    }
    printf("GCD of %d and %d = %d\n", x, y, a);
    printf("Programmed by: [Roshan Yadav Csit 13/080]\n");
    return 0;
}