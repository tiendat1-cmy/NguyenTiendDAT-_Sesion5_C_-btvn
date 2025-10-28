#include <stdio.h>
int main (){
	const float BUS_TICKET = 20000;
	int age;
	float price;
	printf("Nhap vao tuoi cua ban:");
	scanf("%d",&age);

	if(age<=6 ){
		price = 0;
	}else if(age<=18){
		price = BUS_TICKET * 0.5;
	}else if (age > 19 || age <= 60){
	
		price = BUS_TICKET * 1.0;
	}else if (age >=60 ){
		price = BUS_TICKET* 0.7;
	}else {
		price = BUS_TICKET;
	}


	printf("Gia ve xe bus cua ban la: %.1f\n",price);	
	
}
