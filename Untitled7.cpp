#include<stdio.h>
int main(){
	char input ;
	printf("enter character:");
	scanf("%c",&input);
	if(input >= 'a'&&input<='z'){
		input-=32;
		printf("Ky tu sau khi chuyen doi la: %c", input);
	}else if(input>='A'&&input<='Z'){
		input+=32;
		printf("Ky tu sau khi chuyen doi la: %c", input);
	}else {
		printf ("Nhung truong hop con lai khong phai la chu cai \n");
	}

		return 0;
	}