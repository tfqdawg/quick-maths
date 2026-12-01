#include <iostream>
#include <iomanip>
#include <cmath>
#include <optional>
using namespace std;

template<typename F, typename DF>
optional<double> newton_rhapson(F f, DF df, double x, double tol = 1e-10, int max_iter = 50){
	for(int i = 0; i < max_iter; ++i){
		const double slope = df(x);
		if(slope == 0.0){
			return nullopt;
		}

		const double step = f(x) / slope;
		x -= step;

		if (abs(step) < tol){
			return x;
		}
  }
	return nullopt;
}

int main(void){
	const auto f  = [](double x){ return x * x - 2; };
  const auto df = [](double x){ return 2 * x; };

	if(const auto root = newton_rhapson(f, df, 1.0)){
		cout << "Root = " << fixed << setprecision(10)
			<< *root << '\n';
  }
	else{
		cerr << "Newton-Raphson failed\n";
		return 1;
	}
}
