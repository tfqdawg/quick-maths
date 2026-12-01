#include <stdio.h>

int main(void){
	double x[] = {4, 8, 15, 16, 23, 42};
	int n = sizeof(x) / sizeof(x[0]);
	double sum = 0;

	for(int i = 0; i < n; i++){
		sum += x[i];
	}
	printf("Mean: %.2f", sum/n);
	return 0;
}
