#include <iostream>
using namespace std;

class Time
{
private:
    int h, m;

public:
    Time(int hh, int mm) : h(hh), m(mm) {}

    // Friend function declarations
    friend int minutesBetween(const Time& a, const Time& b);
    friend bool earlier(const Time& a, const Time& b);
};

// Friend function to calculate absolute difference
int minutesBetween(const Time& a, const Time& b)
{
    int time1 = a.h * 60 + a.m;
    int time2 = b.h * 60 + b.m;

    int difference = time1 - time2;

    return (difference < 0) ? -difference : difference;
}

// Friend function to compare two times
bool earlier(const Time& a, const Time& b)
{
    if (a.h < b.h)
        return true;

    if (a.h == b.h && a.m < b.m)
        return true;

    return false;
}

int main()
{
    Time departure(9, 45);
    Time arrival(13, 10);

    cout << minutesBetween(departure, arrival) << " "
         << boolalpha << earlier(arrival, departure) << endl;

    // Test same time
    Time t1(12, 30);
    Time t2(12, 30);

    cout << "Same time difference: "
         << minutesBetween(t1, t2) << endl;

    cout << "Is first time earlier? "
         << earlier(t1, t2) << endl;

    // Test times on either side of noon
    Time morning(11, 45);
    Time afternoon(12, 15);

    cout << "Difference across noon: "
         << minutesBetween(morning, afternoon) << endl;

    cout << "Morning is earlier: "
         << earlier(morning, afternoon) << endl;

    return 0;
}
