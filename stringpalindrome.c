void main()
{
    char a[20];
    int i;
    printf("enter a string :");
    //scanf("%s",a);
    gets(a);   //get string only for string
    int l=strlen(a);
     for(i=0;i<l/2;i++)
     {
         if(a[i]!=a[l-1-i])
         {
            printf("Not palindrome");
            break;
         }
     }
         if(i==l/2)
         {
             printf("Palindrome");
         }




    getch();
}
