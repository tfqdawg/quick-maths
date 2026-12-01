#include <cstddef>
#include <iomanip>
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

constexpr int TRIALS = 1000000;

int main(void){
	srand(time(NULL));
	int inCircle = 0;

	for(int i = 0; i < TRIALS; i++){
		double x = (double)rand() / (float)RAND_MAX;
		double y = (double)rand() / (float)RAND_MAX;
		int hit = (x * x + y * y <= 1);

		if(hit){ inCircle++; }
	}

	double approx = 4.0 * (double)inCircle / TRIALS;
	cout << "Monte Carlo approximation of pi,π: " << approx << setprecision(3) << '\n';

	return 0;
}
