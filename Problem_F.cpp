//PROBLEM F
#include <stdio.h>

int main (){
	int t, x;
	scanf("%d", &t);
	
	for (int p = 1; p <= t; p++){
		//looping test case
		scanf("%d", &x);
		
		for (int i = 1; i <= x; i++){
			for (int s=1; s<=x-i; s++){
				printf(" ");
			}
			for (int j = 0; j < (i*2)-1; j++){
				printf("*");
			}
			printf("\n");
		}
	}
}
