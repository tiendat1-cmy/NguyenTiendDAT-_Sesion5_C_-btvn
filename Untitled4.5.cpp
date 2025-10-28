#include <stdio.h>
int main (){

	const float THUE ;
	float price;
	printf("Nhap vao tuoi cua ban:");
	scanf("%d",&trieu);

	if(trieu<=5 ){
		price = THUE * 0.5;
	}else if(trieu>5 || trieu <=10){
		price = THUE * 0.1;
	}else if (trieu > 10 ){

		price = THUE * 0.15;
	}else {
		price = THUE;
	}
	


	printf("Gia ve xe bus cua ban la: %.1f\n",price);

}