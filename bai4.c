#include<stdio.h>
void printfArray(int *arr,int size){
	for(int i = 0 ; i < size ; i++){
		printf("%d ",*(arr+i));
	}
}
int main(){
	int a[5] = {1,2,3,3,5,6,7,8,9};
	int n = sizeof(a)/sizeof(a[0]);
	printfArray(a,n);
	return 0;
}
