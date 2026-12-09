#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,temp;
    printf("enter two number:");
    scanf("%d,%d",&a,&b);
    //swapping
    temp = a ;
    a = b;
    b = temp;
    printf("after swapping:\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);
    return 0;
}
