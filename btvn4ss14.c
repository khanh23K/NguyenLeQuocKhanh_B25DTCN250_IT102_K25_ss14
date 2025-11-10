#include <stdio.h>
void ham(int arr[],int n){
	printf("Cac phan tu trong mang la: \n");
	int i;
		for( i=0;i<n;i++){
		printf(" %d",arr[i]);
	}
}
int main(){
	int n,i;
	printf("Nhap so luong phan tu: ");
	scanf("%d",&n );
	
	int arr[n];
	for(i=0;i<n;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
 	ham(arr,n);
 return 0;
}

