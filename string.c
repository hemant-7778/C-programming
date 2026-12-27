void main()
{
    int i;
    char a[10];
    //strcpy(a,"hemant");
    printf("enter your name :");
    scanf("%s",a);
    i=strlen(a);
    printf("length : %d",i);
    strrev(a);
    printf("\n Reversed name is : %s",a);
    getch();
}
