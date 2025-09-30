//PROBLEM B
#include <stdio.h>
int main (){
	int t;
	//t jumlah test case
	int a[110], b[110], c[110], d[110], e[110], f[110];
	scanf("%d", &t);
	for (int i=0; i<t; i++){
		scanf("%d %d %d %d %d %d", &a[i], &b[i], &c[i], &d[i], &e[i], &f[i]);
	}
	
	for (int j=0; j<t; j++){
		printf("Case #%d: ", j+1);
		for (int aa=0; aa<a[j];aa++) printf("a");
		for (int bb=0; bb<b[j];bb++) printf("s");
		for (int cc=0; cc<c[j];cc++) printf("h");
		for (int dd=0; dd<d[j];dd++) printf("i");
		for (int ee=0; ee<e[j];ee++) printf("a");
		for (int ff=0; ff<f[j];ff++) printf("p");
		printf("\n");
	}
	
}
