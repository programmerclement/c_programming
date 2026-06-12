#include<stdio.h>
int main (){
	int item,qty;
	float vat,sub,total,price=0;
	printf("This is restraunt system please select item you want \n");
	printf("==============Available MENU ==============\n\n");
	printf("No \t ITEM \t\t\t PRICE(FRW) \n\n");
	printf("1.\t Ipura \t\t\t 1000 \n");
	printf("2.\t Amata \t\t\t 500 \n");
	printf("3.\t Fanta \t\t\t 700 \n");
	printf("4.\t Umuceri\t\t\t 700 \n");
	printf("5.\t Inyama \t\t\t 1000 \n");
	printf("6.\t Inkoko \t\t\t 15000 \n");
	printf("7.\t Urukwavu \t\t\t 10000 \n\n");
	printf("8.\t Akabenzi \t\t\t 3000 \n\n");
	printf("9.\t Urukwavu \t\t\t 10000 \n\n");
	printf("10.\t Urukwavu \t\t\t 10000 \n\n");
	printf("Select item you want : \n");
	scanf("%d",&item);
	printf("Enter the Quantity you want : \n");
	scanf("%d",&qty);
	switch(item){
		case 1:
		 price=1000;
		 break;
		case 2:
		 price=500;
		 break;
		case 3:
		 price=700;
		 break;
		case 4:
		 price=700;
		 break;
		case 5:
		 price=1000;
		 break;
		case 6:
		 price=15000;
		 break;
		case 7:
		 price=10000;
		 break;
		default:
			printf("Invalid choice \n");
	}
	sub=price*qty;
	vat=sub*0.18;
	total=vat+sub;
	printf("=====Bill============\n\n");
	printf("The Amount is : %.0f \n",sub);
	printf("The VAT (18%) Amount is : %.0f \n",vat);
	printf("The Total Amount is : %.0f \n",total);
}
