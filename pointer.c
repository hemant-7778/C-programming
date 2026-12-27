main(){
    int x=5;
    int *y=&x;
    int **z=&y;
    printf("%u %u %u",x,*y,**z);

    getch();
}
