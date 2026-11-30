/*
	Given y' = x^3 + y, y(0) = 2, Compute:
	y(0.2)
	y(0.4)
	y(0.6)
	Baed on the above, the step size, h = 0.2
	Using Runge-Kutta 4th order method.
*/

#include <stdio.h>

double f(double x, double y){ return x*x*x + y; }

int main(void){
	double y = 2, h = 0.2;
	for(int i = 0; i < 3; i++){
		double x = i * h;
		double k1 = f(x, y);
		double k2 = f(x + h/2, y + h*k1/2);
		double k3 = f(x + h/2, y + h*k2/2);
		double k4 = f(x + h/2, y + h*k3/2);
		y += h * (k1 = 2*k2 + 2*k3 + k4)/6;
		printf("y(%.1f) = %.8f\n", x+h, y);
	}
	return 0;
}
