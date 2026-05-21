#pragma once
#include <cmath>

class Dyhotomia {
private:
    double lower_x, upper_x;
    double search_eps;
    double start_node;

    double evaluateFunction(double x) {
        return (x * x) / 4.0 + x - 1.2502;
    }

    double calculateDerivative(double x) {
        const double delta = 1e-7;
        return (evaluateFunction(x + delta) - evaluateFunction(x)) / delta;
    }

public:
    Dyhotomia();
    ~Dyhotomia();

    void setInterval(double left, double right);
    void setPrecision(double eps_val);
    void setInitialGuess(double guess_val);
    
    double runDichotomy();
    double runNewton();
};