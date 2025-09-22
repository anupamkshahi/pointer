#include <iostream>
#include <iomanip> // For setting precision

using namespace std;

int main() {
    int intVal;
    long long longVal; // Use `long long` for large integers
    char charVal;
    float floatVal;
    double doubleVal;

    // Input values
    cin >> intVal >> longVal >> charVal >> floatVal >> doubleVal;

    // Output values
    cout << intVal << endl;
    cout << longVal << endl;
    cout << charVal << endl;
    cout << fixed << setprecision(3) << floatVal << endl;
    cout << fixed << setprecision(9) << doubleVal << endl;

    return 0;
}
