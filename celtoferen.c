main(){
    float t,f;
    printf("enter temperature in Celsius : ");
    scanf("%f",&t);
    printf("Temperature in Ferenheit : %f",(t*9/5)+32);
    printf("\n\n Enter temperature in Ferenheit : ");
    scanf("%f",&f);
    printf("Temperature in Celsius : %f",(f-32)*5/9);

    getch();
}
