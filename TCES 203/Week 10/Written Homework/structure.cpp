
#include <iostream>
using namespace std;

struct TempScale
{
    double fahrenheit;
    double celsius;
};

struct Reading
{
    int windSpeed;
    double humidity;
    TempScale temperature; 
};

void showReading(Reading arg1){
    cout << "Wind Speed: " << arg1.windSpeed << endl;
    cout << "Humidity: " << arg1.humidity << endl;
    cout << "Fahrenheit Temperature: " << arg1.temperature.fahrenheit << endl;
    cout << "Celsius Temperature: " << arg1.temperature.celsius << endl;
}

void inputReading(Reading& arg1){
    cout << "Input Values (This will assume its all correct values)" << endl;
    
    cout << "Wind Speed: ";
    cin >> arg1.windSpeed;

    cout << "Humidity: ";
    cin >> arg1.humidity;

    cout << "Fahrenheit: ";
    cin >> arg1.temperature.fahrenheit;

    cout << "Celsius: ";
    cin >> arg1.temperature.celsius;
}   

Reading getReading(){
    Reading localReading;
    inputReading(localReading);

    return localReading;
}

int main() {
    Reading reading;
    reading.windSpeed = 37;
    reading.humidity = 32;
    reading.temperature.fahrenheit = 32;
    reading.temperature.celsius = 0;

    return 0;
}

