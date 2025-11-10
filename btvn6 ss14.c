#include <stdio.h>
int findMax(int x, int y); 

int main(){
	int a,b;
	printf("Nhap a: ");
	scanf("%d",&a);
	printf("Nhap b: ");
	scanf("%d",&b);
	
	int max = findMax(a,b); 
	
	printf("Max cua %d va %d la: %d",a,b,max);
}

int findMax(int x, int y){
	if(x>y){
		return x;
	}else{
		return y;
	}
}

