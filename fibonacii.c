void main()
{
    int r,a=-1,b=1,c,i;
    printf("Enter a range :");
    scanf("%d",&r);

    for(i=1;i<=r;i++){
    c=a+b;
    printf("\t%d",c);
    a=b;
    b=c;
    }


    getch();
}
