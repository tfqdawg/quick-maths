// find f(x) = x^3 at x=2
#include <stdio.h>

double f_x(double x){ return x * x * x; }

int main(void){
	double x = 2.0, h = 1e-5;
	double d = (f_x(x + h) - f_x(x - h)) / (2 * h);
	printf("f'(%g) = %.6f\n", x, d);
	return 0;
}
