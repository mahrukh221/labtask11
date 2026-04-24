#include <iostream>
#include <string>
using namespace std;

class OutOfBoundsException : public exception {
public:
    const char* what() const throw() {
        return "OutOfBoundsException caught: Invalid index access attempted!";
    }
};

template <typename T>
class SmartArray {
private:
    T* arr;
    int size;

public:
    SmartArray(int s) {
        size = s;
        arr = new T[size];
    }

    ~SmartArray() {
        delete[] arr;
    }

    T& operator[](int index) {
        if (index < 0 || index >= size) {
            throw OutOfBoundsException();
        }
        return arr[index];
    }
};

int main() {
    int size;
    cout << "Array size: ";
    cin >> size;

    SmartArray<int> intArray(size);
    cout << "Enter elements: ";
    for (int i = 0; i < size; i++) {
        cin >> intArray[i];
    }

    try {
        cout << "Accessing index 2: " << intArray[2] << endl;
        cout << "Accessing index 5: ";
        cout << intArray[5] << endl;
    }
    catch (OutOfBoundsException& e) {
        cout << e.what() << endl;
    }

    return 0;
}
