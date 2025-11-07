#include<stdio.h>
int main(){
	int n=0;
	int numbers[100];
	int choice;
	int i,j,temp;
	int pos , x;
	int max;
	do{
		printf("\n*************MENU*************");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu");
		printf("\n2. In gia tri cac phan tu");
		printf("\n3. Tinh tong cua cac so nguyen to");
		printf("\n4. In ra cac phan tu co index la so le");
		printf("\n5. Them moi mot phan tu");
		printf("\n6. Xoa phan tu");
		printf("\n7. Sap xep mang giam dan (Bubble Sort)");
		printf("\n8. Kiem tra su ton tai cua phan tu");
		printf("\n9. In ra cac phan tu xuat hien 1 lan");
		printf("\n10. Cap nhat tat ca cac so am trong mang thanh gia tri 0");
		printf("\nNhap lua chon cua ban:");
		scanf("%d", &choice);
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu:");
				scanf("%d", &n);
				if(n<=0 || n>100){
					printf("\nNhap phan tu trong khoang 1-100");
				}else{
					for(i=0;i<n;i++){
						printf("Nhap phan tu thu %d:", i);
						scanf("%d", &numbers[i]);
					}
				}
				break;
			case 2:
				if(n==0){
					printf("Mang chua co gia tri nao");
				}else{
					printf("Gia tri cac phan tu cua mang:\n");
					for(i=0;i<n;i++){
						printf("%d\t" ,numbers[i]);
					}
				}
				break;
			case 3:
				if(n==0){
					printf("Mang chua co gia tri nao");
				}else{
					int sum=0;
					for(i=0;i<n;i++){
						sum += numbers[i];
					}
					printf("Tong cac phan tu:%d", sum);
				}
				break;
			case 4:
				for(i=0;i<n;i++){
					if(numbers[i] % 2 != 0) printf("%d\t", numbers[i]);
				}
				break;
		    case 5:
		    	printf("/nNhap phan tu ban muon them:");
		    	scanf("%d%d", &pos,&x);
                for(i=n;i>pos;i--){
                	numbers[i] = numbers[i-1];
                	numbers[pos] = x;
                	n++;
		    	}
		    	break;
		    case 6:
		    	printf("\nNhap gia tri cua phan tu ban muon xoa:");
		    	scanf("%d", &pos);
		    	for(i = pos;i<n-1;i++){
		    		numbers[i] = numbers[i+1];
		    		n--;
				}
		    	break;
		    case 7:
		    	if(n==0){
		    		printf("Mang chua co gia tri nao");
				}else{
					for(i=0;i<n;i++){
						for(j=0;j<n-1-i;j++){
							if(numbers[j]<numbers[j+1]){
								temp = numbers[j];
								numbers[j] = numbers[j+1];
								numbers[j+1] = temp;
							}
						}
					}
					printf("Mang duoc sap xep la:\n");
					for(i=0;i<n;i++){
						printf("%d\t", numbers[i]);
					}
				}
		    	break;
		    case 8:
		    	printf("\nNhap gia tri can tim:");
		    	scanf("%d", &x);
		    	for(i=0;i<n;i++){
		    		if(numbers[i] == x){
		    			printf("Tim thay phan tu tai vi tri %d\n", i);
					}
				}
		    	break;
		    case 9:
		    	printf("Cac phan tu xuat hien 1 lan:\n");
		    	for(i=0;i<n;i++){
		    		temp = 0;
		    		for(j=0;j<n;j++){
		    			if(numbers[i] == numbers[j]) 
		    			temp++;
					}
					if(temp == 1){
						printf("%d\t", numbers[i]);
					}
				}
		    	break;
		    case 10:
		    	for(i=0;i<max;i++){
		    		numbers[i] = 0;
		    		n=0;
				}
				printf("Da dat lai tat ca cac phan tu am ve 0\n");
		    	break;
		    default:
		    	printf("Khong co lua chon ban dang tim! Vui long chon lai");
		}
	}while(1);
}
