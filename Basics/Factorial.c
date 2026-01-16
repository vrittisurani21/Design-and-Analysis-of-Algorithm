#include <stdio.h>
void main(){
	int n, i=1;
	int fact=1;
	
	printf("Enter a number:");
	scanf("%d", &n);
	
	while(i<=n){
		fact*=i;
		i++;
	}
	printf("Factorial=%d",fact);
	return 0;
}
