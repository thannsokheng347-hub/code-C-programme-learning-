#include <stdio.h>
int main ()
{
    int a,b,c ;
    float ha,hb,hc ;
    char ga , gb ,gc ;
    char namea[30],nameb[30],namec[30];

    printf("Enter munber 1 \n Enter name : ");

    scanf("%s", &namea );
    printf("Enter age : ");
    scanf("%d", &a );
    printf("Enter height :");
    scanf ("%f", &ha );
    printf("Enter grade : ");
    scanf(" %c" , &ga );


       printf("Enter mumber 2 \n Enter name :");
    
    scanf("%s", &nameb );
    printf("Enter age : ");
    scanf("%d", &b );
    printf("Enter height : ");
    scanf ("%f", &hb );
    printf("Enter grade ");
    scanf(" %c" , &gb );


       printf("Enter mumber 3 \n Enter name : ");
    
    scanf("%s", &namec );
     printf("Enter age : ");
    scanf("%d", &c );
    printf("Enter height : ");
    scanf ("%f", &hc );
     printf("Enter grade ");
    scanf(" %c" , &gc );

 printf("name %s\n", namea );
    printf("age :\t %d years\n", a);
    printf("height : \t %f cm \n ", ha );
    printf(" grade \t %c \n ", ga );

     printf("name %s\n", nameb );
    printf("age :\t %d years\n", b);
    printf(" height : \t %f cm \n ", hb );
    printf(" grade \t %c \n ", gb );
   
     printf("name %s\n", namec );
    printf("age :\t %d years\n", c);
    printf(" height : \t %f cm \n ", hc );
    printf(" grade \t %c \n ", gc );
   

    return 0;

}

