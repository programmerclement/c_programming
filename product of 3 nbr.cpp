#include<stdio.h>
int main(){
	float a,b,c,x; //variable declaration
	printf("Enter 3 numbers \n"); //here user will insert 3 numbers
	scanf("%f%f%f",&a,&b,&c); /* input of that 3 nbr */
	x=a*b*c;
	printf("The sum of that 3 number is : %.3f",x);
	return 0;
}
