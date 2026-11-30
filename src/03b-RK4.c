// dy/dx = y, with y(0) = 1, solved with up to x = 1
#include <stdio.h>

double f(double x, double y){ (void)x; return y; }

int main(){
	double y = 1.0, h = 0.01;
	for(int i = 0; i < 100; i++){
		double x = i * h;
		double k1 = f(x, y);
		double k2 = f(x + h/2, y + h*k1/2);
		double k3 = f(x + h/2, y + h*k2/2);
		double k4 = f(x + h/2, y + h*k3/2);
		y += h * (k1 = 2*k2 + 2*k3 + k4)/6;
	}
	printf("y(1) = %.8f\n", y);
	return 0;
}
