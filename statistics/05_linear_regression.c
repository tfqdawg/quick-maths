#include <stdio.h>
#include <math.h>

int main(void){
	double x[] = { 1, 2, 3, 4, 5 };
	double y[] = { 2, 4, 5, 4, 5 };
	int n = 5;
	double sum_x = 0, sum_y = 0, sum_xy = 0, sum_xx = 0, sum_yy = 0;

	for(int i = 0; i < n; i++){
		sum_x += x[i];
		sum_y += y[i];
		sum_xy += x[i] * y[i];
		sum_xx += x[i] * x[i];
		sum_yy += y[i] * y[i];
	}

	// y = mx + C
	double num = n*sum_xy - sum_x*sum_y;
	double m = num / (n*sum_xx - sum_x*sum_x);
	double C = (sum_y - m*sum_x) / n;
	double r = num / sqrt((n*sum_xx - sum_x*sum_x) * (n*sum_yy - sum_y*sum_y));

	printf("y = %.2f + %.2fx, r = %.4f\n", C, m, r);
	return 0;
}
