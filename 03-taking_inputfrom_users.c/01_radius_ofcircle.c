#include<stdio.h>
int main(){
    float r;
    printf("enter the radius of circle: ");
    scanf("%f",&r);
    float pi=3.14;
    float a=pi*r*r;
    printf("area of circle is: %f",a);
    return 0;
}