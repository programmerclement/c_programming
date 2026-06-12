#include<stdio.h>
int main(){
	int num1,num2,num3,larg;
	printf("Enter first number \n");
	scanf("%d",&num1);
	printf("Enter second number \n");
	scanf("%d",&num2);
	printf("Enter Third number \n");
	scanf("%d",&num3);
	if(num1>num2 && num1>num3 ){
		printf("The lagest nbr is : %d",num1);
	}
	else if (num2>num1 && num2>num3){
		printf("The lagest nbr is : %d",num2);
	}
	else{
		printf("The lagest nbr is : %d",num3);
	}
	return 0;
}
