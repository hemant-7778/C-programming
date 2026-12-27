#include<stdio.h>
void main ()
{
    char a;
    FILE *fp;
    fp=fopen("filehandling.txt","r");
    while(!feof(fp))
    {
        a=fgetc(fp);
        printf("%c",a);
    }

    //fgets(a,6,fp);

    fclose(fp);
}
