#include <iostream>
#include <cmath>
using namespace std;

double fun_n(double x, int n) {
    double sum = 1.0, term = 1.0;

    for(int k = 1; k <= n; k++) {
        term *= (2 * x)/k;
        sum += term;
    }

    return sum;
    
}

double fun_eps(double x, double eps) {
    double sum = 1.0, term = 1.0;
    int k = 1, count = 0;
    while(fabs(term)> eps) {
        term *= (2 * x)/k;
        sum += term;
        k += 1;
        count += 1;
    }

    return sum, count;
}

int main() {
    double a = 0.0, b = 1.0;
    int k = 11, n = 5;
    double h = (b - a)/(k - 1);

    for (int i = 0; i < k; i++) {
        double x = a + i*h;
        double eps = 0.0001;
        double f_n = fun_n(x, n);
        double f_eps, count = fun_eps(x, eps);
        double f = exp(2 * x);

        cout << "x = " << x << " f_n = " << f_n << " f_eps = " << f_eps << " f = " << f << endl;
        cout << "Iterations: " << count << endl;
    }
    

    return 0;
}