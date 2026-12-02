#include <stdio.h>
int main (){
    int a =10 ,b =4 ,c = 2 ;
    int r1 ,r2 ,r3 ;
    r1 = a + b*c ;
    r2 = (a+b)*c ;
    r3 = a/b *c ;
    printf("a+b*c= %d\n",r1);
    printf("(a+b)*c=%d\n",r2);
    printf("a/b *c=%d\n ",r3);
    return 0;
}