#include<stdio.h>

int main(void){
int i= 10;
float f = i;

printf("Implicit : int %d -> float %f\n",i,f);


float f2 = 3.14159;
int i2 = (int)f2;
printf("Explicit: float")
return 0;
}