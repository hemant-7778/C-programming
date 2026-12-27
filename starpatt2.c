void main()
{

    int i,j,p=0;
    for(i=1;i<=4;i++)
    {
        for(j=0;j<=7;j++)
        {
          if(j>=5-i&&j<=3+i&&p==0)
          {

              printf("*");
              p=1;
          }
          else
          {
              printf(" ");
              p=0;

          }
        }
        printf("\n");
    }
    getch();
}
