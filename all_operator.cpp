#include<stdio.h>
int main(){
	float a,b,sum,prd,div,sub;
	printf("Welcome to digital calc \t\t\t");
	printf("Made by IT Clement \n");
	printf("Enter any nbr you want to see all operator : \n");
	scanf("%f",&a);
	printf("Enter the 2nd nbr : \n");
	scanf("%f",&b);
	sum=a+b;
	printf("The sum of %.0f and %.0f is : %.2f \n",a,b,sum);
	prd=a*b;
	printf("The Product of %.0f and %.0f is : %.2f \n",a,b,prd);
	div=a/b;
	printf("The Division of %.0f and %.0f is : %.2f \n",a,b,div);
	sub=a-b;
	printf("The Substruction of %.0f and %.0f is : %.2f \n",a,b,sub);
	return 0;
	
}
