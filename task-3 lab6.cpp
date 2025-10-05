#include<stdio.h>
int main(){
	int withdraw;
	int balance=50000;
	printf("desiging a withdraw ATM\n");
	while(withdraw>0){
		
		printf("the balance=%d\n" , balance);
		printf("enter a amount to withdraw");
		scanf("%d" , &withdraw);
		
		if(withdraw>balance){
			printf("insufficient balance\n");
			
		}
		else{
			balance=balance-withdraw;
		}
		printf("balance is 0 no more withdraw is applied\n");
	}
	return 0;
}
