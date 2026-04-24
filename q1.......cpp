#include <iostream>
using namespace std;

class Swapper {
public:
    int a, b;

    Swapper(int x, int y) {
        a = x;
        b = y;
    }

    void swapValues() {
        int temp = a;
        a = b;
        b = temp;
    }

    void display() {
        cout << "a = " << a << ", b = " << b << endl;
    }
};

class FloatSwapper {
public:
    float a, b;

    FloatSwapper(float x, float y) {
        a = x;
        b = y;
    }

    void swapValues() {
        float temp = a;
        a = b;
        b = temp;
    }

    void display() {
        cout << "x = " << a << ", y = " << b << endl;
    }
};

class CharSwapper {
public:
    char a, b;

    CharSwapper(char x, char y) {
        a = x;
        b = y;
    }

    void swapValues() {
        char temp = a;
        a = b;
        b = temp;
    }

    void display() {
        cout << "ch1 = " << a << ", ch2 = " << b << endl;
    }
};

int main() {

    Swapper s(5, 10);
    cout << "Before swap: "; s.display();
    s.swapValues();
    cout << "After swap: ";  s.display();

    cout << endl;

    FloatSwapper fs(3.5, 7.8);
    cout << "Before swap: "; fs.display();
    fs.swapValues();
    cout << "After swap: ";  fs.display();

    cout << endl;

    CharSwapper cs('A', 'Z');
    cout << "Before swap: "; cs.display();
    cs.swapValues();
    cout << "After swap: ";  cs.display();

    return 0;
}
