#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TRIALS 50000

int main(void){
	srand(time(NULL));
	int heads_count = 0;

	for(int i = 0; i < TRIALS; i++){
		int flip = rand() % 2;
		if(flip == 0){
			heads_count++;
		}
	}

	double probability = (double)heads_count / TRIALS;

	printf("\n########################################\n");
	printf("## MONTE CARLO SIMULATION (COIN FLIP) ##\n");
	printf("########################################\n");
	printf("Total Trials: %d\n", TRIALS);
	printf("Heads counts: %d\n", heads_count);
	printf("Simulated Probability: %.4f\n", probability);

	return 0;
}
