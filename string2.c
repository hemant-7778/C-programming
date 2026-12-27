 void main()
 {
     char a[20];
     char b[20];
     int c;
     strcpy(a,"Hemant");
     strcpy(b,"patil");
     printf("%s",strcat(a,b));

     c=strcmp(a,b);
     if(a==0)
        printf("\nstring is same");
     else
         printf("\nstring is not same");
 }
