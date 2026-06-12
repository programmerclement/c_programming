#include<stdio.h>
int main(){
	int month;
    printf("Enter any month number (1-12) \n");
	scanf("%d",&month);
    switch(month){
    	case 1:
    		printf("Your Month is : Jan");
    		break;
		case 2:
    		printf("Your Month is : Feb");
    		break;
    	case 3:
    		printf("Your Month is : Mar");
    		break;
		case 4:
    		printf("Your Month is : Apr");
    		break;
		case 5:
    		printf("Your Month is : May");
    		break;
		case 6:
    		printf("Your Month is : Jun");
    		break;
		case 7:
    		printf("Your Month is : July");
    		break;
		case 8:
    		printf("Your Month is : Aug");
    		break;	
		case 9:
    		printf("Your Month is : Sep");
    		break;	
		case 10:
    		printf("Your Month is : Oct");
    		break;	
		case 11:
    		printf("Your Month is : Nov");
    		break;
		case 12:
    		printf("Your Month is : Dec");
    		break;							
		default :
		     printf("Invalid month");
    }				
	return 0;
}
