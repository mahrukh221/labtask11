#include <iostream>
using namespace std;

class PairIntString {
public:
    int first;
    string second;

    PairIntString(int f, string s) {
        first = f;
        second = s;
    }

    void display() {
        cout << "Pair: (" << first << ", " << second << ")" << endl;
    }
};

class PairDoubleInt {
public:
    double first;
    int second;

    PairDoubleInt(double f, int s) {
        first = f;
        second = s;
    }

    void display() {
        cout << "Pair: (" << first << ", " << second << ")" << endl;
    }
};

int main() {

    PairIntString p1(5, "Hello");
    p1.display();

    PairDoubleInt p2(3.14, 42);
    p2.display();

    return 0;
}
