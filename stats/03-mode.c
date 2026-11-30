#include <stdio.h>

int main(void){
	int x[] = {2, 4, 4, 6, 4, 2 ,9};
	int n = sizeof(x) / sizeof(x[0]);
	int mode = x[0], best = 0;
	
	for(int i = 0; i < n; i++){
		int count = 0;
		for(int j = 0; j < n; j++){
			if (x[j] == x[i]){
				count ++;
			}
		}
		if(count > best){
			best = count;
			mode = x[i];
		}
	}
	printf("Mode: %d (%d times)", mode, best);
	return 0;
}
