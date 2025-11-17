#include<stdio.h>
int main(){
	int num = 18;
	int *p = &num;
	printf("dia chi: %p\n", &num);
	
	printf("gia tri: %d\n", *p);
	
}
