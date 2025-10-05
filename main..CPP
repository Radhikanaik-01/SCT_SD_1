#include <iostream>
using namespace std;

void fromCelsius(double c) {
    double f = (c * 9/5) + 32;
    double k = c + 273.15;
    cout << c << " Celsius = " << f << " Fahrenheit = " << k << " Kelvin\n";
}

void fromFahrenheit(double f) {
    double c = (f - 32) * 5/9;
    double k = c + 273.15;
    cout << f << " Fahrenheit = " << c << " Celsius = " << k << " Kelvin\n";
}

void fromKelvin(double k) {
    double c = k - 273.15;
    double f = (c * 9/5) + 32;
    cout << k << " Kelvin = " << c << " Celsius = " << f << " Fahrenheit\n";
}

int main() {
    int choice;
    double temp;

    cout << "Temperature Converter\n";
    cout << "1. Celsius to Fahrenheit and Kelvin\n";
    cout << "2. Fahrenheit to Celsius and Kelvin\n";
    cout << "3. Kelvin to Celsius and Fahrenheit\n";
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter temperature value: ";
    cin >> temp;

    switch(choice) {
        case 1:
            fromCelsius(temp);
            break;
        case 2:
            fromFahrenheit(temp);
            break;
        case 3:
            fromKelvin(temp);
            break;
        default:
            cout << "Invalid choice\n";
    }

    return 0;
}