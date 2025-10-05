#include<stdio.h>
int main(){
	int num, originalnum, result, remainder;
	
	printf("enter a number");
	scanf("%d" , &num);
	
	originalnum=num;
	while(num!=0){
		
		remainder=num%10;
		result=remainder*remainder*remainder;
		num=num/10;
	}
	if(result==originalnum){
		printf("%d is a Armstrong\n" , originalnum);
	}
	else{
		printf("%d is not a Armstrong\n" , originalnum);
	}
	return 0;
    
    
    
	
}
