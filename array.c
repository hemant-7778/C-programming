//1. Insert and print elements in array using function
/*void insert(int a[])
{
    for(int i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
}
void print(int a[])
{
   for(int i=0;i<5;i++)
    {
        printf("\n%d",a[i]);
    }
}
int main()
{

    int a[5];
    printf("enter 5 elements:");
    insert(a);
    print(a);
}*/

//2.Sum of element in an array:
/*void enter(int r, int a[])
{
    int i;
     for(i=0;i<r;i++)
    {
        scanf("%d",&a[i]);
    }
}
int sum(int r,int a[])
{   int i,sum=0;
     for(i=0;i<r;i++)
    {
        printf("\n%d",a[i]);
        sum=sum+a[i];
    }
   return sum;
}
int main()
{
    int a[100],r,i;
    printf("Enter range of array");
    scanf("%d",&r);
    printf("\n enter %d elements",r);
   enter(r,a);
   int s=sum(r,a);
    printf("Sum of element are:%d",s);

    return 0;
}*/

//3.enter element in specified position
/*int main()
{
    int a[100],r,index,value;
    printf("enter range:");
    scanf("%d",&r);
    printf("Enter %d element:",r);
    for(int i=0;i<r;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter index in which u want to insert");
    scanf("%d",&index);
    printf("Now insert element:");
    scanf("%d",&value);
    for(int i=r-1;i>=index;i--)
    {
        a[i+1]=a[i];
    }
    a[index]=value;
    for (int i=0;i<r+1;i++)
    {
        printf("%d",a[i]);
    }
}*/

//4.search element

int main()
{
    int a[]={1,2,3,4,5,6,7,8,9,10},search,i;
    int range=sizeof(a)/sizeof(int);
    printf("Enter element that u want to search");
    scanf("%d",&search);
    for(i=0;i<range;i++)
    {
        if(search==a[i])
        {
            printf("element found at %d position",i);
            break;
        }
    }
    if(i==range)
    {
        printf("element not found");
    }
}

