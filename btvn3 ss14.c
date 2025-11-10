#include <stdio.h>
int sum(int a, int b);
void loi();

int main(){
	int a,b;
	printf("Nhap vao A:");
	scanf("%d",&a);
	printf("Nhap vao B:");
	scanf("%d",&b);
	
	printf("Tong cua 2 so %d + %d = %d",a,b,sum(a,b));
	
	loi();
}
	int sum(int a,int b){
		return a+b;
	}
	void loi(){
		printf("\nLoi Ham Nay Ko Phai Tra Ve Du Lieu");
	}
