#include <iostream>
#include <chrono>
using namespace std;
using namespace chrono;

#define SIZE 10
#define TOTAL 1000000

// Original Design: Array Shifting
class OriginalAccount
{
private:
    int transactions[SIZE];
    int count;

public:
    OriginalAccount() : count(0) {}

    void addTransaction(int amount)
    {
        if (count < SIZE)
        {
            transactions[count++] = amount;
        }
        else
        {
            for (int i = 0; i < SIZE - 1; i++)
            {
                transactions[i] = transactions[i + 1];
            }

            transactions[SIZE - 1] = amount;
        }
    }

    void display()
    {
        for (int i = 0; i < count; i++)
        {
            cout << transactions[i] << " ";
        }
        cout << endl;
    }
};

// Redesigned: Circular Buffer
class CircularAccount
{
private:
    int transactions[SIZE];
    int count;
    int next;

public:
    CircularAccount() : count(0), next(0) {}

    void addTransaction(int amount)
    {
        transactions[next] = amount;

        next = (next + 1) % SIZE;

        if (count < SIZE)
            count++;
    }

    void display()
    {
        int start = (next - count + SIZE) % SIZE;

        for (int i = 0; i < count; i++)
        {
            cout << transactions[(start + i) % SIZE] << " ";
        }

        cout << endl;
    }
};

int main()
{
    OriginalAccount original;
    CircularAccount redesigned;

    auto start1 = high_resolution_clock::now();

    for (int i = 1; i <= TOTAL; i++)
    {
        original.addTransaction(i);
    }

    auto end1 = high_resolution_clock::now();

    auto start2 = high_resolution_clock::now();

    for (int i = 1; i <= TOTAL; i++)
    {
        redesigned.addTransaction(i);
    }

    auto end2 = high_resolution_clock::now();

    auto time1 = duration_cast<microseconds>(end1 - start1).count();

    auto time2 = duration_cast<microseconds>(end2 - start2).count();

    cout << "SAVINGS ACCOUNT REDESIGN COMPARISON\n";

    cout << "\nOriginal Array Shifting:\n";
    original.display();

    cout << "\nRedesigned Circular Buffer:\n";
    redesigned.display();

    cout << "\nPerformance Comparison:\n";

    cout << "Total Transactions: " << TOTAL << endl;

    cout << "Original Time: " << time1 << " microseconds" << endl;

    cout << "Redesigned Time: " << time2 << " microseconds" << endl;

    cout << "\nTime Complexity:\n";

    cout << "Original: O(n) per insertion after capacity\n";
    cout << "Redesigned: O(1) per insertion\n";

    cout << "\nSpace Complexity:\n";

    cout << "Original: O(10)\n";
    cout << "Redesigned: O(10)\n";

    return 0;
}
