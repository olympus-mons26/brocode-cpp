//
// Created by Baljit Panda on 14.12.2026.
//

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Temperature converter
    double input_temperature, output_temperature;
    char input_unit, output_unit;

    cout << "What is the temperature? ";
    cin >> input_temperature;

    cout << "What is the unit? (K - Kelvin; F - Fahrenheit; C - Celcius) ";
    cin >> input_unit;

    cout << "To what unit would you like to convert to? (K - Kelvin; F - Fahrenheit; C - Celcius) ";
    cin >> output_unit;

    if (input_unit == 'C' || input_unit == 'c')
    {
        if (output_unit == 'F' || output_unit == 'f')
        {
            output_temperature = ((input_temperature * 1.8) + 32); //°F = (°C × 1.8) + 32
        }
        else if (output_unit == 'K' || output_unit == 'k')
        {
           output_temperature = (input_temperature + 273.15); // °C + 273.15 = °K
        }
        else
        {
            output_temperature = input_temperature;
        }
    }
    else if (input_unit == 'K' || input_unit == 'k')
    {
        if (output_unit == 'C' || output_unit == 'c')
        {
            output_temperature = (input_temperature - 273.15); // °K − 273.15 = °C
        }
        else if (output_unit == 'F' || output_unit == 'f')
        {
            output_temperature = (((input_temperature - 273.15) * 9/5) + 32);// (°K − 273.15) × 9/5 + 32 = °F
        }
        else
        {
            output_temperature = input_temperature;
        }
    }
    else if (input_unit == 'F' || input_unit == 'f')
    {
        if (output_unit == 'C' || output_unit == 'c')
        {
            output_temperature = ((input_temperature - 32) * 5/9); // (°F − 32) × 5/9 = °C
        }
        else if (output_unit == 'K' || output_unit == 'k')
        {
            output_temperature = (((input_temperature - 32) * 5/9) + 273.15); //  (°F − 32) × 5/9 + 273.15 = °K
        }
        else
        {
            output_temperature = input_temperature;
        }
    }
    else
    {
        output_temperature = 0;
    }
    cout << output_temperature << "°" << output_unit << "\n";
    return 0;
}
