#include<stdio.h>
main ()
{
	int nbr;
	printf("Enter any nbr to see if it's even or odd : \n");
	scanf("%d",&nbr);
	if (nbr%2==0) {
	printf("%d is Even",nbr);
    }
    else{
    	printf("%d is Odd",nbr);
	}
	return 0;
}
