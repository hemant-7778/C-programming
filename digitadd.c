void main()
{
    int a,n,m,s=0;
    printf("Enter a number :");
    scanf("%d",&n);
    m=n;
    while(n!=0)
    {
        a=n%10;
        s=s+a;
        n=n/10;
    }
    printf("Sum of digit is : %d",s);
    getch();
}

