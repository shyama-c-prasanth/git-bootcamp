int main()
{
    float x,y;
    do
    {

        char op;
    printf("\n enter the operation: ");
    scanf("%c",& op);
    switch(op)
    {
        case'a':
        
        printf("enter the first number: ");
        scanf("%f",& x);

     printf("enter the first number: ");
        scanf("%f",& y);
        printf("\n %0.2f,",x+y);
        break;
        case'b':
        
        printf("enter the first number: ");
        scanf("%f",& x);

     printf("enter the first number: ");
        scanf("%f",& y);
        printf("\n %0.2f,",x-y);
        break;
        case'c':
        
        printf("enter the first number: ");
        scanf("%f",& x);

     printf("enter the first number: ");
        scanf("%f",& y);
        printf("\n %0.2f,",x*y);
        break;
        case'd':
        
        printf("enter the first number: ");
        scanf("%f",& x);

     printf("enter the first number: ");
        scanf("%f",& y);
        printf("\n %0.2f,",x/y);
        break;
        case'e':
        
        printf("enter the first number: ");
        scanf("%f",& x);

     printf("enter the first number: ");
        scanf("%f",& y);
        printf("\n %0.2f,",x^y);
        break;
        case'f':
        
        printf("enter the first number: ");
        scanf("%f",& x);

    
        printf("\n %0.2f,",x^(1/2));
        break;
        default:
        printf("exit");
    }
    }
    while(x!=0);
    return 0;
}