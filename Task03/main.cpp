#include <iostream>
using namespace std;

// Parcel structure
struct Parcel
{
    double weight;
    bool express;
    bool insured;
};

// Function for weight in grams
double charge(int weightGrams)
{
    return 50 + (weightGrams * 0.02);
}

// Function for weight in kilograms with default arguments
double charge(double weightKg, bool express = false, bool insured = false)
{
    double total = 50 + (weightKg * 20);

    if (express)
        total += 30;

    if (insured)
        total += 10;

    return total;
}

// Function overloading for Parcel object
double charge(const Parcel& p)
{
    return charge(p.weight, p.express, p.insured);
}

int main()
{
    Parcel p = {3.0, true, true};

    cout << "Courier Charge Calculator" << endl;

    cout << "Charge for 2 grams: Rs. " << charge(2) << endl;

    cout << "Charge for 2.0f kg: Rs. " << charge(2.0f) << endl;

    cout << "Charge for 500 grams: Rs. " << charge(500) << endl;

    cout << "Express delivery (1.5 kg): Rs. "
         << charge(1.5, true) << endl;

    cout << "Insured delivery (2 kg): Rs. "
         << charge(2.0, false, true) << endl;

    cout << "Parcel delivery (3 kg): Rs. "
         << charge(p) << endl;

    return 0;
}
