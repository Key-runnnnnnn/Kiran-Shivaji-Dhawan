#include <iostream>
using namespace std;

class SimpleCalculator {
private:
    double firstValue;
    double secondValue;
    string action;

public:
    SimpleCalculator(double x, double y, string op) {
        firstValue = x;
        secondValue = y;
        action = op;
    }

    double execute() {
        if (action == "add") return firstValue + secondValue;
        if (action == "sub") return firstValue - secondValue;
        if (action == "mul") return firstValue * secondValue;
        if (action == "div") {
            if (secondValue == 0) {
                cout << "Error: Division by zero\n";
                return 0;
            }
            return firstValue / secondValue;
        }
        cout << "Error: Unknown operation\n";
        return 0;
    }
};

int main() {
    SimpleCalculator calc(12.5, 2.5, "mul");
    cout << calc.execute();
    return 0;
}
