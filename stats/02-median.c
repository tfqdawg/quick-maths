#include <stdio.h>
#include <stdlib.h>

int comparator(const void *a, const void *b){
	int x = *(const int *)a;
	int y = *(const int *)b;
	return (x > y) - (x < y);
}

int main(void){
	double x[] = {7, 3, 9, 1, 5, 8};
	int n = sizeof(x) / sizeof(x[0]);

	qsort(x, n, sizeof(x[0]), comparator);
	double median = (n % 2) ? x[n/2] : (x[n/2 - 1] + x[n/2]) / 2;

	printf("Median: %.2f\n", median);
	return 0;
}
