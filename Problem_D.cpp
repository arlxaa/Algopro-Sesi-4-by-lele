//PROBLEM D

#include <stdio.h>

int main (){
	int t, b;
	long long int a, c, disc;
	
	scanf("%d", &t);
	for (int i = 1; i <= t; i++){
		scanf("%lld %d %lld", &a, &b, &c);
		disc = (a * b) / 100;
		if (disc>=c){
			disc = c;
		} 
		printf("Case #%d: %lld\n", i, disc);
		
	}
}
