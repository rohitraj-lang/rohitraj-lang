#include<stdio.h>
int main (){
     float radius , area ;
     const float pi = 3.14159;
     printf ("enter the radius");
     scanf("%f",&radius);
    // area of circle 
    area = pi * radius * radius ;
    printf("area of circle %f\n", area);
    
    return 0;
}