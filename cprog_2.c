#include<stdio.h>
int main(){
	int a = 1, b = 11, c = 2, d = 4, e = 38, f = 9, n, m, k, l;
	n = a*b;
	m = c*d;
	k = a*e;
	l = c*f;
	scanf("%d %d %d %d", &n, &m, &k, &l);
	printf("%d/%d %d/%d", n, m, k, l);
	return 0;
}

