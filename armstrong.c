#include<stdio.h>
#include<conio.h>
void main()
{
    int n,a,b,c,d,z;
    printf("Enter a number :");
    scanf("%d",&n);
    c=n%10;
    z=n/10;
    b=z%10;
    a=z/10;
    d=a*a*a+b*b*b+c*c*c;
    if(d==n)
        printf("Armstrong");
    else
        printf("No");
    getch();
}
