#include <iostream>
#include <exception>
using namespace std;

class InvalidAgeException : public exception {
public:
    const char* what() const throw() { return "InvalidAgeException caught: Age must be between 1 and 119"; }
};

class InvalidSalaryException : public exception {
public:
    const char* what() const throw() { return "InvalidSalaryException caught: Salary must be positive"; }
};

class InvalidHeightException : public exception {
public:
    const char* what() const throw() { return "InvalidHeightException caught: Height must be positive"; }
};

int main() {
    int age;
    double salary, height;

    try {
        cout << "Enter age: ";
        cin >> age;
        if (age <= 0 || age >= 120) throw InvalidAgeException();

        cout << "Enter salary: ";
        cin >> salary;
        if (salary <= 0) throw InvalidSalaryException();

        cout << "Enter height: ";
        cin >> height;
        if (height <= 0) throw InvalidHeightException();
    }
    catch (InvalidAgeException& e) { cout << e.what() << endl; }
    catch (InvalidSalaryException& e) { cout << e.what() << endl; }
    catch (InvalidHeightException& e) { cout << e.what() << endl; }

    return 0;
}
