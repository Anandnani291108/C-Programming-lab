#include <stdio.h>
#include <stdlib.h>

int main()
{
    float num1,num2,result;
    char op;
    printf("ENTER AN EXPRESSION(EXAMPLE; 5-3); ");
    scanf("%f %c %f",&num1,&op,&num2);
    switch(op){
case '+' :
    result = num1 + num2;
    printf(" result = %.2f",result);
    break;
case '-':
    result = num1 - num2;
    printf(" result = %.2f",result);
    break;
case '*':
    result = num1 * num2;
    printf(" result = %.2f",result);
    break;
case '/':
    if (num2!= 0)
        result = num1/num2;
        else {
            printf("error ! division by zero \n");
            return 0;
        }
        printf("result = %3f\n");
        break ;
default :
    printf("iINVALID OPERATOR !\n");
    }
    return 0;
}
