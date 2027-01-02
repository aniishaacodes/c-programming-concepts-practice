#include<stdio.h>
int main(){
    float principle;
    printf("enter the principle value: ");
    scanf("%f",&principle);
    float rate;
    printf("enter the rate: ");
    scanf("%f",&rate);
    float time;
    printf("enter the time: ");
    scanf("%f",&time);
    float simpleintrest=(principle*rate*time)/100;
    printf("simple intrest is: %f",simpleintrest);
    return 0;
}