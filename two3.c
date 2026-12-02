#include <stdio.h>
int main (){
    int a ,b ,c,d ,e;
    printf("Enter the number ");
    scanf("%d",&a);
    scanf("%d",&c);
    b = 3*a;
    d= 5*c;
    e &= 4;
    printf("The number %dand %d and %d",b,d,e);
    return 0;
}
