#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
	srand(time(NULL));
	int trials = 1000000;
	int inCircle = 0;

	for(int i = 0; i < trials; i++){
		double x = (double)rand() / (double)RAND_MAX;
		double y = (double)rand() / (double)RAND_MAX;
		int hit = (x * x + y * y <= 1);

		if(hit){
			inCircle++;
		}
	}

	double approx = 4.0 * (double)inCircle / trials;
	printf("Monte Carlo approximation of pi,π: %f\n", approx);

	return 0;
}
