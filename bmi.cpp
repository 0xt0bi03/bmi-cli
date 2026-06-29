#include <bits/stdc++.h>
using namespace std;

// calculates the value
double calculate(double height, double weight)
{
    if(height > 100)
    {
        height = height / 100.00;
    }
    return (weight)/((height)*(height));
}

// prints the value
void stat(double bmi_value)
{
    cout << "Your BMI is " << bmi_value << endl;
    if(bmi_value < 18.50)
    {
        cout << "You are Underweight.";
        cout << endl;
    }
    else if(bmi_value >= 18.50 && bmi_value < 25.0)
    {
        cout << "You are Healthy.";
        cout << endl;
    }
    if(bmi_value >= 25.00 && bmi_value < 30.00)
    {
        cout << "You are Overweight.";
    }
    if(bmi_value >= 30.00)
    {
        cout << "You are Obese.";
    }
}

// main function
int main(int argc, const char * argv[])
{
    if(argc != 3)
    {
        cerr << "invalid input type";
        cerr << "Usage: bmi <height> <weight> \n";
        cerr << "Try 'bmi --help' for more information.\n";
        return 1;
    }
    double height, weight;
    try
    {
        height = stod(argv[1]);
        weight = stod(argv[2]);
    }
    catch(const invalid_argument&)
    {
        cerr << "Error: Height and weight must be numbers.\n";
        return 1;
    }
    catch(const out_of_range&)
    {
        cerr << "Error: Number is too large.\n";
        return 1;
    }
    stat(calculate(height, weight));
    return 0;
}