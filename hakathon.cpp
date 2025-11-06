#include<stdio.h>
int main(){
	int arr[100],size,choice,value,min,pos,temp,count=0;
	int start =0,end=sizeof(arr)/sizeof(int),mid,searchvalue;
	float average;
	while(1){
		printf("+------------------Menu-----------------------------------+\n");
		printf("|1.Nhap so luong phan tu va tung gia tri trong mang       |\n");
		printf("|2.In ra gia tri cac phan tu trong mang                   |\n");
		printf("|3.In ra cac so lon hon gia tri trung binh cua cac phan tu|\n");
		printf("|4.In ra gia tri nho nhat cua cac phan tu trong mang      |\n");
		printf("|5.Them moi 1 phan tu vao dau mang                        |\n");
		printf("|6.Xoa phan tu o vi tri cu the                            |\n");
		printf("|7.sap xep mang theo thu tu tang dan(selection sort)      |\n");
		printf("|8.Kiem tra su ton tai cua phan tu trong mang             |\n");
		printf("|9.In ra cac phan tu xuat hien dung 2 lan trong mang      |\n");
		printf("|10.In ra so lan xuat hien cua 1 phan tu                  |\n");
		printf("|11.Thoat chuong trinh                                    |\n");
		printf("+---------------------------------------------------------+\n");
		printf("Moi ban chon chuc nang muon su dung:");
		scanf("%d",&choice);
		switch(choice){
			
			case 1:
				printf("Moi ban nhap so luong phan tu trong mang:");
				scanf("%d",&size);
				for(int i=0;i<size;i++){
				printf("arr[%d]=",i);
				scanf("%d",&arr[i]);
			}
			break;
			case 2:
				printf("Cac phan tu trong mang la \n");
				for(int i=0;i<size;i++){
					printf("arr[%d]=%d\n",i,arr[i]);
				}
			break;
			case 3:
				for(int i=0;i<size;i++){
					average=(float)arr[i]/size;
					
				}
				for(int i=0;i<size;i++){
					if(arr[i]>average){
						printf(" cac gia tri lon hon gia tri trung binh la %d\n",arr[i]);
					}
				}
			break;
			case 4:{
				min=arr[0];
				for(int i=0;i<size;i++){
					if(arr[i]<min){
						min=arr[i];
					}
				}
				printf("Gia tri nho nhat cua cac phan tu trong mang la %d\n",min);
				break;
			}
			case 5:
			printf("Moi ban nhap phan tu muon them vao dau mang ");
			scanf("%d",&value);
				size++;
			for(int i=size-1;i>0;i--){
					arr[i]=arr[i-1];
		
					}
	
				arr[0]=value;
			break;
			case 6:
			printf("Moi ban nhap vi tri muon xoa phan tu  ");
			scanf("%d",&pos);
			for(int i=pos;i<size-1;i++){
				
				arr[i]=arr[i+1];}
				size--;
			break;
			case 7:{int temp;
					for(int i=0;i<size-1;i++){
				for(int j=i+1;j<size;j++){
					if(arr[i]>arr[j]){
					
				 temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp	;
				}	
		}
				
			}
				break;}
			case 8:
				
				
		

				
				
				
				printf("Moi ban nhap gia tri muon tim kiem :");
				scanf("%d",&value);
				while(start<=end){
					mid=(start+end)/2;
				if(arr[mid]==value){
				printf("Phan tu can tim o vi tri %d",mid);
					return 0;
				}else if(arr[mid]<value){
				start =mid+1;
		
				}else {
					end=mid-1;
	
	
	}
			}					
	printf("Ko tim thay phan tu can tim\n");
			break;
		
			case 10:
				printf("Moi ban nhap gia tri muon dem so la xuat hien:");
				scanf("%d",&value);
				for(int i=0;i<size;i++){
					if(arr[i]==value){
					count++;
				}
				}
			printf("So lan xuat hien cua gia tri la %d\n",count);
			break;
			case 11:
			printf("Thoat chuong trinh\n");
			return 0 ;
			
			
			
			
			
			
	
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
	
	
	
	
	
	

return 0;
}
}
}
