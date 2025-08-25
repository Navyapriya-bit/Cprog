#include <stdio.h>
void compare(float a, float b){
	if(a>b){
		printf("a is greater than b");
	}
	else if(a<b){
		printf("a is less than b");
	}
	else{
		printf("a is equal to b");
	}
}

int main(){
	float a, b;
		a = -3.0/8, b = -2.0/7;
	compare(a,b);
	return 0;
}
