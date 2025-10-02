#include<stdio.h>

int main(){
	int last, first, n;
	
	printf("Enter n: ");
	scanf("%d", &n);
	
	last = n%10;
	printf("%d\n", last);
	
	first = n;
	for(;first >= 10;first /= 10);
	printf("%d\n", first);
	int sum = first + last;
	printf("%d\n", sum);
}