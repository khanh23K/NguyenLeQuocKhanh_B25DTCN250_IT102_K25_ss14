#include <stdio.h>
long giaiThua(int n){
	long giaiThua =1;
	int i;
	for( i=1;i<=n;i++){
		giaiThua *=i;
	}
	return giaiThua;
}
int main(){
	int n;
	printf("Nhap vao so nguyen: ");
	scanf("%d",&n);
	
	if(n<0){
		printf("ko co giai thua cho so am!\n");
	}else{
		printf("Giai thua cua %d la : %ld\n",n,giaiThua(n));
	}

return 0;
}

