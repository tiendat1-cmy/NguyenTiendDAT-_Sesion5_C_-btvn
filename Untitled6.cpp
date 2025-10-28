#include <stdio.h>

int main() {
    double a, b;
    char toan_tu;

    
    printf("Nhap vao so thuc a: ");
    scanf("%lf", &a);
    printf("Nhap vao so thuc b: ");
    scanf("%lf", &b);

    
    printf("Nhap vao toan tu (+, -, *, /): ");
    scanf(" %c", &toan_tu); 

    
    switch (toan_tu) {
        case '+':
            printf("Ket qua: %.2lf\n", a + b);
            break;
        case '-':
            printf("Ket qua: %.2lf\n", a - b);
            break;
        case '*':
            printf("Ket qua: %.2lf\n", a * b);
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                printf("Ket qua: %.2lf\n", a / b);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}
