#include<stdio.h>
#define pi 3.14
int main (){
	float radius,area;
	printf("enter radius to see area : \n");
	scanf("%f",&radius);
	area=pi*(radius*radius);
	printf("the area is : %f ",area);
	return 0;
	
}
