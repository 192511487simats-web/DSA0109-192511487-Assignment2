#include <iostream>
using namespace std;

// Call by Value
void applyByValue(long long fee, int percent)
{
    fee -= fee * percent / 100;
}

// Call by Reference
void applyConcession(long long& fee, int percent)
{
    fee -= fee * percent / 100;
}

// Call by Pointer
void applyByPointer(long long* fee, int percent)
{
    if (fee != nullptr)
        *fee -= *fee * percent / 100;
}

// Return by Reference
int& bigger(int& p, int& q)
{
    return p > q ? p : q;
}

// Default Arguments
void show(int x, int y = 5, int z = 10)
{
    cout << x + y + z << ' ';
}

// Change function
void change(int a, int& b, int* c)
{
    a += 10;
    b += 10;
    *c += 10;
}

int main()
{
    long long fee1 = 45000;
    long long fee2 = 45000;
    long long fee3 = 45000;

    applyByValue(fee1, 10);
    cout << "After call by value   : " << fee1 << '\n';

    applyConcession(fee2, 10);
    cout << "After call by reference: " << fee2 << '\n';

    applyByPointer(&fee3, 10);
    cout << "After call by pointer  : " << fee3 << '\n';

    cout << "\nOutput Prediction Program:\n";

    int a = 1, b = 2, c = 3;

    change(a, b, &c);
    cout << a << ' ' << b << ' ' << c << '\n';

    bigger(a, c) = 100;
    cout << a << ' ' << c << '\n';

    show(1);
    show(1, 2);
    show(1, 2, 3);

    cout << '\n';

    return 0;
}
