#include <stdio.h>
int main() {
    double a, b, c;
    char process;
    printf("CALCULATOR!\n");
    printf("enter 1st number:");
    scanf("%lf",&a);
    printf("enter 2nd number:");
    scanf("%lf",&b);
    printf("select your operator:( + , - , / , *):\n");
    scanf(" %c",&process);
    switch(process){
        case '+':
        c = a+b;
        break;
        case '-':
        c = a-b;
        break;
        case '/':
        c=a/b;
        break;
        case '*':
        c = a*b;
        break;
        default:
        printf("Error! Incorrect Operator Value\n");
    }
        printf("%.2lf",c);

    return 0;
}