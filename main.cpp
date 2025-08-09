#include <iostream>
using namespace std;


double celciusToFahrenheit(double c) {
    return (c * 9.0/5.0) + 32.0;
}

double fahrenheitToCelcius(double f) {
    return (f - 32.0) * 5.0/9.0;
}

double metersToKilometers(double m) {
    return m /1000.0;
}

double kilometersToMeters(double km) {
    return km * 1000.0;
}

double kilosToPounds(double kg) {
    return kg * 2,20462;
}

double poundsToKilos(double lb) {
    return lb / 2.20462;
}


int main() {
    int option;
    double value;

    do {

        cout << "\n===== Unit converter =====" << endl;
        cout << "1 - Celsius to Fahrenheit" << endl;
        cout << "2 - Fahrenheit to Celsius" << endl;
        cout << "3 - Meters para kilometers" << endl;
        cout << "4 - kilometers para Meters" << endl;
        cout << "5 - Kilos to Pounds" << endl;
        cout << "6 - Pounds to Kilos" << endl;
        cout << "0 - exit" << endl;
        cout << "Chose an option: ";
        cin >> option;

        if (option == 0) break;

        cout << "Enter the value: ";
        cin >> value;

        switch (option) {
            case 1:
                cout << value << " Celsius = " << celciusToFahrenheit(value) << " Fahrenheit\n";
                break;
            case 2:
                cout << value << " Fahrenheit = " << fahrenheitToCelcius(value) << " Celsius\n";
                break;
            case 3:
                cout << value << " meters = " << metersToKilometers(value) << " km\n";
                break;
            case 4:
                cout << value << " km = " << kilometersToMeters(value) << " meters\n";
                break;
            case 5:
                cout << value << " kg = " << kilosToPounds(value) << " lb\n";
                break;
            case 6:
                cout << value << " lb = " << poundsToKilos(value) << " kg\n";
                break;
            default:
                cout << "Invalid option!" << endl;
        }

    } while (option != 0);

    cout << "Program Closed!" << endl;
    return 0;
}