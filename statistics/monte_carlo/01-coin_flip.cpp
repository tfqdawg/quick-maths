#include <iomanip>
#include <iostream>
#include <cstddef>
#include <cstdlib>
#include <ctime>
using namespace std;

constexpr int TRIALS = 50000;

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

	cout << "##########################################" << '\n';
	cout << "#### Coin Flip Monte Carlo Simulation ####" << '\n';
	cout << "##########################################" << '\n';
	cout << "Total Trials: " << TRIALS << '\n';
	cout << "Heads Counts: " << heads_count << '\n';
	cout << "Simulated Probability: " << probability
		<< setprecision(3) << '\n';

	return 0;
}
