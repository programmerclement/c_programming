#include<stdio.h>
int main(){
	char name[50];
	int marks;
	printf("What is your name ? : \n");
	scanf("%s",&name);
	printf("Enter your marks : \n");
	scanf("%d",&marks);
	if (marks<5){
		printf("Cheer up %s , Life is good \n",name);
	}
	else if (marks>=5 && marks <7){
		printf("%s ! , it is okey",name);
	}
	else if (marks >=7){
		printf("Your are really super");
	}
}
