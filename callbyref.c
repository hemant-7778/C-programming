void add(int *x,int *y,int *z)
{
    *z=*x+*y;
}
void main()
{
    int a,b,k;
    printf("Enter two num: ");
    scanf("%d%d",&a,&b);
    add(&a,&b,&k);
    printf("Add=%d",k);
    getch();
}
