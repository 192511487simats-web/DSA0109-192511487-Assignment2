#include <iostream>
#include <string>
using namespace std;

class BusTicket
{
private:
    static int issued;
    static const int CAPACITY = 3;

    int seat;
    string name;

public:
    // Constructor
    explicit BusTicket(const string& n) : seat(0), name(n)
    {
        if (issued < CAPACITY)
        {
            issued++;
            seat = issued;
        }
    }

    // Static member function
    static int count()
    {
        return issued;
    }

    // Display ticket details
    void print() const
    {
        cout << name << ": ";

        if (seat != 0)
            cout << "Seat " << seat;
        else
            cout << "Waiting";

        cout << endl;
    }
};

// Definition of static data member
int BusTicket::issued = 0;

int main()
{
    BusTicket trip[4] = {
        BusTicket("Asha"),
        BusTicket("Bala"),
        BusTicket("Chitra"),
        BusTicket("Dev")
    };

    cout << "COLLEGE BUS SEAT TICKET SYSTEM" << endl;

    for (const BusTicket& t : trip)
    {
        t.print();
    }

    cout << "Issued: " << BusTicket::count() << endl;

    return 0;
}
