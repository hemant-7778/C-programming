void main()
{
    int x,y,z;
    printf("Enter 3 numbers: ");
    scanf("%d%d%d",&x,&y,&z);
    if(x>y && y>z)
    {
        printf("%d is Max",x);
    }
    else if(y>x && y>z)
    {
        printf("%d is Max",y);
    }
    else if(z>x && z>y)
    {
        printf("%d is Max",z);
    }


    getch();
}
