#include<stdio.h>
main(){
	int num;
	start:
		printf("Enter any nbr : \n");
		scanf("%d",&num);
		if(num%2){
			printf("It's odd number , Please try again !! \n");
			goto start;
		}
		else{
			printf("You entered %d Which is good \n",num);
		}
	return 0;
}
