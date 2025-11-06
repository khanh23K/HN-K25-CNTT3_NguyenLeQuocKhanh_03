#include <stdio.h>
#include <stdlib.h>
int main(){

	int sum=0;
	float trungBinh;
	int i,m,j;
	int n=0;
	char confirm = 'Y';
	int sorted = 0;
	int arr[100];
	int temp=0;
	while(confirm =='Y'||confirm =='Y'){
		printf("\n==============================MENU==============================\n");
		printf("|1.Nhap so luong phan tu va gia tri cua tung phan tu cho mang.\n");
		printf("|2.In ra gia tri cac phan ti trong mang.\n");
		printf("|3.In cac so la so chinh phuong co trong mang.\n");
		printf("|4.Tinh va in gia tri trung binh cua cac phan tu trong mang.\n");
		printf("|5.Them moi mot phan tu vao cuoi mang.\n");
		printf("|6.Xoa phan tu tai mot vi tri cu the.\n");
		printf("|7.Sap xep mang theo thu tu giam dan.\n");
		printf("|8.Hien thi vi tri cua 1 phan tu.\n");
		printf("|9.In ra cac phan tu chi xuat hien 1 lan trong mang.\n");
		printf("|10.Sap xep mang theo thu tu nguoc lai.\n");
		printf("|11.Thoat khoi chuong trinh.\n");
		printf("================================================================\n");
		scanf("%d",&m);
		switch(m){
			case 1:{
				printf("Nhap so mang cua ban: ");
				scanf("%d",&n);
				for(i=0;i<n;i++){
					if(n<1||n>100){
						printf("Vui long nhap lai.");
						break;
					}
					for(i=0;i<n;i++){
					printf("arr[%d]= ",i);
					scanf("%d",&arr[i]);
						}
					}
					
				break;
			}
			case 2:{
				if(i==0){
					printf("Mang rong.\n");
				}
				printf("\n \nMang cua ban vua nhap la: \n");
				for(i=0;i<n;i++){
					printf("%d\t",arr[i]);
					}
				break;
			}
			case 3:{
				if(i==0){
				printf("Mang rong.\n");
				}
			
				break;
			}
			case 4:{
				if(i==0){
				printf("mang rong.\n");
				}
				for(i=0;i<n;i++){
				sum =sum+arr[i];
				trungBinh = sum/2;
				}
				printf("Gi tri trung binh cua bang la: %.1f\n",trungBinh);
				break;
			}
			
			case 5:
				if(i==0){
				printf("Mang rong.\n");
				}
			case 6:
			case 7:{
				if(i==0){
				printf("Mang rong.\n");
				}
				for( i = 0;i < n - 1;i++){
					for( j = 0; j < n - i - 1;j++){
					if(arr[j] < arr[j+1]){
					int temp = arr[j];
					arr[j] = arr[j+1];
					arr[j+1]= temp;
					}
				}
			}
			sorted = 1;
				printf("Mang sau sap xep giam dan la: \n");
					for( i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
					}
					printf("\n");
					break;
			}
			case 8:
			case 9:
			case 10:
			case 11:{
				printf("Cam on ban da dung phan mem cua chung toi.");
				return 0;
			}
			default:{
			printf("Lua chon cua ban ko hop le vui long nhap lai \n");
			scanf("%d",&m);
			break;
			}
					
		}
	}
	return 0;
}

