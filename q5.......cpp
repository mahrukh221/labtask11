#include <iostream>
using namespace std;

class IntArray {
public:
    int arr[100];
    int size;

    IntArray(int size) {
        this->size = size;
    }

    int findMax() {
        int maxVal = arr[0];
        for (int i = 1; i < size; i++) {
            if (arr[i] > maxVal)
                maxVal = arr[i];
        }
        return maxVal;
    }

    void display() {
        cout << "Array: [";
        for (int i = 0; i < size; i++) {
            cout << arr[i];
            if (i < size - 1) cout << ", ";
        }
        cout << "]" << endl;
    }
};

class StringArray {
public:
    string arr[100];
    int size;

    StringArray(int size) {
        this->size = size;
    }

    string findMax() {
        string maxVal = arr[0];
        for (int i = 1; i < size; i++) {
            if (arr[i] > maxVal)
                maxVal = arr[i];
        }
        return maxVal;
    }

    void display() {
        cout << "Array: [";
        for (int i = 0; i < size; i++) {
            cout << arr[i];
            if (i < size - 1) cout << ", ";
        }
        cout << "]" << endl;
    }
};

int main() {

    IntArray a(5);
    a.arr[0] = 10; a.arr[1] = 20; a.arr[2] = 5; a.arr[3] = 30; a.arr[4] = 25;
    a.display();
    cout << "Maximum: " << a.findMax() << endl;

    cout << endl;

    StringArray s(4);
    s.arr[0] = "Apple"; s.arr[1] = "Mango"; s.arr[2] = "Banana"; s.arr[3] = "Peach";
    s.display();
    cout << "Maximum: " << s.findMax() << endl;

    return 0;
}
