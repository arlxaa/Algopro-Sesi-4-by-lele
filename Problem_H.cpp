//problem H

#include <stdio.h>
#include <stdlib.h>

int main (){
	long long int min;
	int t, n;
	
	scanf("%d", &t);
	
	for (int i = 1; i <= t; i++){
		scanf("%d", &n);
		long long int tinggi[n];
		for (int j = 0; j<n; j++){
			scanf("%lld", &tinggi[j]);
		}
		min = abs (tinggi[0]-tinggi[1]);
		
		for (int k = 0; k < n; k++){
			if (min > abs(tinggi[k]-tinggi[k+1])){
				min = abs(tinggi[k]-tinggi[k+1]);
			}
		}
		printf("Case #%d: %lld\n", i, min);
	}
}
