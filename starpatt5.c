void main()
{

    int i,j;
    char p='A';
    for(i=1;i<=4;i++)
    {
        for(j=1;j<=7;j++)
        {
          if(j<=5-i && j>=3+i)
          {
              printf("%c",p);
              j<4?p++:p--;
          }else
          {
              printf(" ");
          }
        }
        printf("\n");
        p='A';
    }
    getch();
}

