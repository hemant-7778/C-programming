void main()
{
    int a,n,m,s=0;
    printf("Enter a number :");
    scanf("%d",&n);
    m=n;
    while(n!=0)
    {
        a=n%10;
        s=s+a*a*a;
        n=n/10;
    }
    if(s==m)
        printf("%d is armstrong",m);
    else
        printf("%d is not armstrong",m);
    getch();
}
