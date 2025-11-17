#include<stdio.h>
void sumOfElement(int *a,int *b,int *result){
	*result = *a + *b;
}
int main(){
	int a = 1;
	int b = 2;
	int result;
	sumOfElement(&a,&b,&result);
	printf("a + b = %d",result);
	return 0;
}
