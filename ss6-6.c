#include <stdio.h>

int main(){
	int a, b, choice;
	printf("Nhap vao so thu nhat:");
	scanf("%d",&a);
	printf("Nhap vao so thu hai:");
	scanf("%d",&b);
	

	do{
		printf("\n\nMenu:\n 1.Tong 2 so\n 2.Hieu 2 so\n 3.Tich 2 so\n 4.Thuong 2 so\n 5.Thoat\n");
		printf("Lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Tong=%d\n",a+b);
				break;
			case 2:
				printf("Hieu=%d\n",a-b);
				break;
			case 3:
				printf("Tich=%d\n",a*b);
				break;
			case 4:
				if (b != 0) {
                    printf("Thuong = %.2f\n", (float)a / b);
                } else {
                    printf("Khong the chia cho 0\n");
                }
                break;
            case 5:
            	printf("Thoat khoi chuong trinh");
            	break;
			default:
				printf("Phep tinh khong hop le");
		}
	} while (choice != 5);
	
	return 0;
}

