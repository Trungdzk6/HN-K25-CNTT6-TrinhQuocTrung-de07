#include <stdio.h>
#define MAX 100

int main (){
	int arr [MAX] = {1,2,3,4,5}, size = 5, i , choice, pos, value, max,n;
	while (1){
		printf("\n=====================MENU=====================\n");
		printf("1.Nhap so luong phan tu va gia tri tung phan cho mang. \n");
		printf("2.In ra cac gia tri phan tu trong mang. \n");	
		printf("3.Tinh tong binh phuong cua tat ca phan tu trong mang. \n");
		printf("4.In ra gia tri nho nhat cua cac phan tu trong mang. \n");
		printf("5.Them moi mot phan tu vao dau mang \n");	
		printf("6.Xoa mot phan tu tai vi tri cu the \n");
		printf("7.Sap xep mang theo thu tu giam dan \n");
		printf("8.Kiem tra su ton tai cua phan tu trong mang \n");
		printf("9.In ra cac phan tu xuat hien dung 1 lan trong mang\n");
		printf("10.Cap nhat tat ca so am trong mang thanh so doi cua no\n");
		scanf("%d", &choice);
		switch(choice){
			case 1:
				while(1){
					printf(" Nhap so luong phan tu va gia tri tung phan cho mang: ");
					scanf("%d", &size);
					
					if(size>0 && size <=MAX){
						break;
					}
					printf("Loi\n");
				}
				for (i=0; i<size;i++){
					printf("Array[%d]= ", i);
					scanf("%d", &arr[i]);
				}
				printf("ban da nhap %d phan tu !!!\n", size);
			break;
			case 2 :
				if(size == 0){
					printf("Mang rong !!!\n");
					break;					
				}
				printf("mang da cho la : \n");
				for(i=0; i<size; i++){
					printf("%d", arr[i]);					
				}
				printf("\n");
			break;			
			case 5:
				scanf("%d",&pos);
				scanf("%d",&value);				
				arr[pos] = value;
			break;			
			case 6:
				if(n == 0){
					printf("mang rong\n");
					break;
				}
				
				int index;
				printf("vi tri can xoa: ");
				scanf("%d",&index);
				if(index < 0 || index >= n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = index;i < n -1;i++){
					arr[i] = arr[i+1];
				}
				n--;
				printf("da xoa phan tu tai chi so %d \n",index);
				break;
		
		
			case 7:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				int value, count=0;

				printf("nhap gia tri can xoa: ");
				scanf("%d",&value);
				
				for(int i =0; i < n;i++){
					if(arr[i] == value){
					for(int j = i;j < n -1;j++){
						arr[j] = arr[j+1];
					}
					n--;
					i--;
					count++;
					}
				}
				if(count == 0){
					printf("Khong co phan tu nao co gia tri %d\n",value);
				}else{
					printf("da xoa %d phan co gia tri %d\n",count,value);
				}
				break;
			}
				int arrEven[size], arrOdd[size], count1=0, count2=0;
				for(i=0; i<size; i++){
					if(arr[i]%2 == 0){
						arrEven[count1] = arr[i];
						count1++;						
					}else{
						arrOdd[count2] = arr[i];
						count2++;						
					}
				}
				int k = 0;
				for(i=0; i<count2;i++){
					arr[k] = arrOdd[i];
					k++;
										
				}
				for(i=0; i<count2;i++){
					arr[k] = arrEven[i];
					k++;
			break;
			}
		}

	}	}

