void main()
{
    int a,n,m,even=0,odd=0;
    printf("Enter a number :");
    scanf("%d",&n);
    m=n;
    while(n!=0)
    {
        a=n%10;
        if(a%2==0)
        {
            even=even+a;
        }
        else
        {
            odd=odd+a;
        }
        n=n/10;
    }
    printf("\nSum of even digit is : %d",even);
    printf("\nSum of odd digit is : %d",odd);
    getch();
}

