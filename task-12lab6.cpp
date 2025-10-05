#include<stdio.h>
int main(){
	int num;
	printf("enter  a number");
	scanf("%d" , &num);
	
	if(num&1){
		printf("%d is the even number\n" , num);
	}else{
		printf("%d is the odd number\n" , num);
	}
	return 0;
}
