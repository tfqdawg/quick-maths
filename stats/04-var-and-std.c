#include <math.h>
#include <stdio.h>

int main(void){
	double x[] = { 2, 4, 4, 4, 5, 5, 7, 9 };
	int n = sizeof(x) / sizeof(x[0]);
	double sum = 0, ss = 0;

	for(int i = 0; i < n; i++){
		sum += x[i];
	}
	double mean = sum / n;
	for(int i = 0; i < n; i++){
		ss += pow((x[i] - mean), 2);
	}
	printf("Population:\nVariance: %.3f, Standard Deviation: %.3f\n\n", ss/n, sqrt(ss/n));
  printf("Sample:\nVariance: %.3f, Standard Deviation: %.3f\n", ss/(n-1), sqrt(ss/(n-1)));

	return 0;
}
