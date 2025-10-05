#include<stdio.h>
int main(){
	int rev=0;
	int n;
	printf("enter a number");
	scanf("%d" , &n);
	
	while(n>0){
		rev=rev*10;
		
		rev=rev+(n%10);
		n=n/10;
	}
	printf("the reverse number is %d" , rev);
	return 0;
}
