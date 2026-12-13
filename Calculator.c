
#include <stdio.h>
int add(int a,int b)
{
    return a+b;
};
int sub(int a,int b)
{
    return a-b;
};
int mul(int a,int b)
{
    return a*b;
};
float div(int a,int b)
{
    return (float)a/b;
}
int modulus(int a, int b)
{
    return a%b;
}

int main()
{
    int a, b, choice;
    printf("Calculator\n");
    printf("1. Addition\n");
    printf("2. Subtract\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("Enter any choice\n");
    scanf("%d", &choice);
    printf("Enter any two numbers: ");
    scanf("%d %d", &a,&b);
    switch(choice)
    {
    case 1:
        printf("Ans: %d\n", add(a,b));
        break;
    case 2:
        printf("Ans: %d\n", sub(a,b));
        break;
    case 3:
        printf("Ans: %d\n", mul(a,b));
        break;
    case 4:
        if(b!=0)
        printf("Ans: %.2f\n", div(a,b));
        else printf("Cannot Divide");
        break;
    case 5:
        if(b!=0)
        printf("Ans: %d\n", modulus(a,b));
        else printf("Cannot modulus");
        break;
    default: printf("Enter valid choice");
    }

    return 0;
}
