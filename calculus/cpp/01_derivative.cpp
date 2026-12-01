#include <iostream>
#include <iomanip>
using namespace std;

constexpr double f(double x){ return x * x *x; }

template <typename F>
double derivative(F func, double x, double h = 1e-5){
	return (func(x + h) - func(x - h)) / (2 * h);
}

int main(void){
	const double x = 2.0;
	const double d = derivative(f, x);

	cout << "f'("<< x << ") = "
		<< fixed << setprecision(6) << d << '\n';

	return 0;
}
