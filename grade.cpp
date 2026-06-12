#include<stdio.h>
int main (){
	float marks;
	printf("Enter marks to see grade : \n");
	scanf("%f",&marks);
	if (marks<0 || marks>100 ){
		printf("Invalid marks , it must between 0 and 100");
	}
	else if (marks>=80){
		printf("Grade A");
	}
	else if (marks>=60){
		printf("Grade B");
	}
	else if (marks>=50){
		printf("Grade C");
	}
	else{
		printf("Failed");
	}
	return 0;
}
