//PROBLEM E
#include <stdio.h>

int main (){
	int t;
	//t buat testcase
	long long int sisa, x, y, botolKosong, botolBaru, totalMinum;
	
	scanf("%d", &t);
	
	for (int i = 1; i <= t; i++){
		scanf("%lld %lld", &x, &y);
		botolKosong = x;
		totalMinum = x;
		
		while (botolKosong >= y){
			sisa = botolKosong % y;
			botolBaru = botolKosong/y; 
			totalMinum += botolBaru;
			botolKosong = sisa + botolBaru;
			
		}
		printf("Case #%d: %lld\n", i, totalMinum);
		
	}	
}
