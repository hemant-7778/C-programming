void main()
{
    int n,i,sr,er,a[50],c=0,r;
    printf("Enter starting range :");
    scanf("%d",&sr);
    printf("Enter ending range :");
    scanf("%d",&er);
    for(n=sr;n<er;n++){
    for(i=2;i<n;i++)
    {
        if(n%i==0)
        {
            break;
        }

    }
    if(i==n)
    {
        printf("%d ",n);
        a[c]=n;
        c++;

    }
    }
    r=a[(c/2)-1]+a[c/2];
    prinf("Sum is %d",r);
    getch();
}
