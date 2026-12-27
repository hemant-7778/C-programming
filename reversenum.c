void main()
{
    int a,n,m,s=0;
    printf("Enter a number :");
    scanf("%d",&n);
    m=n;
    while(n!=0)
    {
        a=n%10;
        s=s*10+a;
        n=n/10;
    }
    printf("Reverse number is : %d",s);
    getch();
}


