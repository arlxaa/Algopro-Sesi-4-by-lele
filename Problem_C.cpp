//PROBLEM C

#include <stdio.h>

int main (){
	int t, n;
	long long int sisa, a, b;
	scanf("%d", &t);
	for (int i = 1; i <= t; i++){
		scanf("%d", &n);
		scanf("%lld", &a);
		
		for (int j = 1; j < n; j++){
			scanf("%lld", &b);
			while (b != 0){
				sisa = a % b;
				a = b;
				b = sisa;
			}
		}
		printf("Case #%d: %lld\n", i, a);
		
	}
	
}

