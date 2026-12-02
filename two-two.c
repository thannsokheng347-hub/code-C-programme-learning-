#include <stdio.h>
int main (){
    int age ;
    float height ;
    char grade ;
    char name[30];

    printf("Enter your age ");
    scanf("%d", &age );
    printf("Enter your Height ");
    scanf ("%f", &height );
    printf("Enter your grade ");
    scanf(" %c" , &grade );
    printf("Enter name ");
    scanf("%s", &name );


    printf("UR %d", age );
    printf("Ur height %f ", height );
    printf("Ur grade %c ", grade );
    printf("name %s", name );

    return 0;

}