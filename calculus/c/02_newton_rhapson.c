// x^2 - 2 = 0, via Newton-Rhapson Method
#include <stdio.h>
#include <math.h>

// f(x)
double f(double x){ return x * x * x; }
// d(x)
double df(double x){ return 2 * x; }

int main(void){
	double x = 1.0;
	for (int i = 0; i < 50; i++){
		if(df(x) == 0){
			puts("Zero derivative, try another guess");
			return 1;
		}
		double step = f(x) / df(x);
		x -= step;
		if(fabs(step) < 1e-10){
			printf("Root = %.10f\n", x);
			return 0;
		}
	}
	puts("Did not converge");
	return 1;
}
