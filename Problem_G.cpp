//PROBLEM G
#include <stdio.h>

int main (){
	int t;
	long long int totalHal, goalHal, drDpn, drBlkg, min;
	
	scanf("%d", &t);
	
	for (int i = 1 ; i <= t; i++){
		
		scanf("%lld %lld", &totalHal, &goalHal);
		
		drDpn = goalHal/2;
		
		if (totalHal%2==0){
			drBlkg = ((totalHal - goalHal)+1)/2;
		} else {
			drBlkg = (totalHal - goalHal)/2;
		}
			
		
		if(drBlkg < drDpn){
			min = drBlkg;
		} else if(drBlkg > drDpn){
			min = drDpn;
		} else if (drBlkg == drDpn){
			min = drBlkg;
		}
		
		printf("Case #%d: %lld\n", i, min);
	}
	
}
