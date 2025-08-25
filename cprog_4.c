#include <stdio.h>
int main(){
	int p, a, b;
	p = -2;
	a = -(p*p) + 4*p + 7;
	b = -3*(p*p*p) + a;
	scanf("%d %d", &a, &b);
	printf("%d \n%d \n", a, b);
	return 0;
}

