#include<stdio.h>
int main(){
	int c25=0, c5=0, c1=0, c10=0;
	int amount;
	printf("enter a amount");
	scanf("%d" , &amount);
	while(amount>0){
		if(amount>=25){
			amount=amount-25;
			c25++;
		}else if(amount>=10){
			amount=amount-10;
			c10++;
		}else if(amount>=5){
			amount=amount-5;
			c5++;
		}else{
			amount=amount-1;
			c1++;
		}
	}
	printf("coins needed\n");
	printf("25c: %d\n" , c25);
	printf("10c: %d\n" , c10);
	printf("5c: %d\n" , c5);
	printf("1c: %d\n" , c1);
	return 0;
	
}

