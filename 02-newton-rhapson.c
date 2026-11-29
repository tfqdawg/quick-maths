// x^2 - 2 = 0, using Newton's Method
#include <stdio.h>
#include <math.h>

// f(x)
double f(double x){ return x * x * x; }
// d(x)
double df(double x){ return 2 * x; }

int main(void){
	double x = 1.0;
	for (int i = 0; i < 50; i++){
		if (df == 0) {
			puts("Zero derivative, try another guess");
			return 1;
		}
	}
	return 0;
}
