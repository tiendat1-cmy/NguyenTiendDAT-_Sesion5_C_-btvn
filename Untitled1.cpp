#include <stdio.h>
int main (){
	float diem;
	printf(" Nhap diem :");
	scanf ("%d", &diem);
	if(diem >= 0 || diem < 10 ){
		printf (" Hoc luc Gioi\n");
	}else if(diem >= 8.0 ){
		printf(" Hoc luc Kha\n ");
	}else if (diem >= 6.5 ){
		printf("Hoc luc Trung Binh ");
	}else if (diem >= 5.0 ){
		printf("Hoc luc Yeu");
	}else {
		printf(" khong co hoc luc chi co hoc luc tu (1-10)\n  ");
	}
	return 0;
	
}

	