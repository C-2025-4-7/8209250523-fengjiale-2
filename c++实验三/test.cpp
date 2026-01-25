#include <iostream>
#include <iomanip>  
#include "mytemperature.h"
#include "mytemperature.cpp"

using namespace std;

int main() {
    cout << fixed << setprecision(2);

   
    cout << "Celsius\tFahrenheit\t|\tFahrenheit\tCelsius" << endl;

    
    double fah_start = 120.0;
    
    for (int i = 0; i < 10; i++) {
        double cel = cel_start- i * 1.0;
        double fah_calc = celsius_to_fah(cel);

        double fah = fah_start - i * 10.0;
        double cel_calc = fahrenheit_to_cels(fah);


        cout << cel << "\t" << fah_calc << "\t\t|\t" << fah << "\t\t" << cel_calc << endl;
    }

    return 0;
}