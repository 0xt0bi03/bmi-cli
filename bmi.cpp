#include <bits/stdc++.h>
using namespace std;

double calculate(double height, double weight)
{
    return (weight)/((height)*(height));
}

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



int main(int argc, const char * argv[])
{
    // for(int i = 0; i < argc; i++)
    // {
    //     cout << "argc[" << i << "]: " << argv[i] << endl;
    // }

    if(argc != 3)
    {
        cerr << "Usage: bmi <height> <weight> \n";
        cerr << "Try 'bmi --help' for more information.\n";
        return 1;
    }
    double height = stod(argv[1]);
    double weight = stod(argv[2]);

    cout << height << endl << weight << endl;

    stat(calculate(height, weight));

    
    

    
    return 0;
}