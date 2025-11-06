#include <stdio.h>
#include <stdlib.h>
	#define MAX 100

int main(){
	int choice;
	int i,j,n=0,k,x;
	int arr[MAX];
	char cont,chon;
	int dasapxep=0;
	int max,temp;
	int found=0,left,right,mid,value,found_index;
do{
	system("cls");
    printf("\n|====================================|\n");
    printf("|               MENU                 |");
    printf("\n|====================================|\n");
	printf("1. Nhap gia tri n phan tu (n<100) vao mang:\n");
	printf("2. In gia tri cac phan tu cua mang:\n");
	printf("3. Cac so hoan hao co trong mang:\n");
	printf("4. Gia tri lon nhat trong mang : \n");
	printf("5. Them mot phan tu moi vao dau mang : \n");
    printf("6. Nhap vao vi tri phan tu can xoa : \n");
    printf("7. Sap xep mang theo thu tu giam dan : \n");
    printf("8. Nhap vao vi tri phan tu can tim kiem : \n");
    printf("9. Chan truoc le : \n");
    printf("10. Sap xep nguoc lai : \n");
    printf("11. Thoat chuong trinh : \n");
    printf("\nMoi ban nhap lua chon: ");
	scanf("%d",&choice);
	
	
switch(choice){
		case 1: 
			do{
				printf("Nhap so phan tu: ");
				scanf("%d",&n);
				if(n<1 || n>100){
					printf("Loi cu phap\n");
				}
			}while(n<1 || n>100);
			for(i=0;i<n;i++){
				printf("Nhap phan tu arr[%d]= ",i);
				scanf("%d",&arr[i]);
			}
			break ;
		
		case 2: 
			if(n==0){
				printf("Mang rong");
				break;
			}
			printf("\nCac gia tri cua mang la: ");
			for(i=0;i<n;i++){
				printf("%4d",arr[i]);
			}
			break;
		case 3:
			printf ("Em chua biet lam cau nay a");
			break;
		case 4:
			printf ("Em chua biet lam cau nay a");
			break;
		case 5:
	
			if(x=0 || x>n){
				printf("Vi tri khong hop le");
			}else{
				printf("Nhap vao gia tri muon them: " );
				scanf("%d",&value);
				for(i=n;i>x;i--){
					arr[i]=arr[i-1];
				}
				arr[x]=value;
				n++;
				printf("Da them thanh cong");
			}
			dasapxep=0;
			break;    
		case 6: 
		    	printf("Nhap gia tri can xoa: ");
			scanf("%d",&value);
				for(i=0;i<n;i++){
					if(arr[i]==value){
						for(j=i;j<n-1;j++){
							arr[j]=arr[j+1];
						}
						n--;
						i--;
					}
				}
				printf("Da xoa thanh cong phan tu co gia tri %d",value);
				dasapxep=0;
			break;
		case 7:
			
		
	    case 11:
			printf("Thoat chuong trinh");
			break;
		default:
			printf("Loi cu phap");
	}
	printf("\nBan co muon tiep tuc khong? (Y/N): ");
	scanf(" %c",&cont);
	
	}while(cont == 'Y' || cont == 'y');
	
	return 0;
}


