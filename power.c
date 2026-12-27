
void main()
{
    int c,p,i,f=1;
    printf("Enter a coeficiant :");
    scanf("%d",&c);
    printf("Enter a power :");
    scanf("%d",&p);
    for(i=1;i<=p;i++)
    {
        f=f*c;
    }
    printf("Result : %d",f);

    getch();
}
