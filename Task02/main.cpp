#include <iostream>
using namespace std;

// Return reference to the highest mark
int& highestMark(int marks[], int size)
{
    int maxIndex = 0;

    for (int i = 1; i < size; i++)
    {
        if (marks[i] > marks[maxIndex])
            maxIndex = i;
    }

    return marks[maxIndex];
}

// Return reference to a local variable (Dangerous)
int& dangerousFunction()
{
    int value = 100;
    return value;  // Dangling reference
}

// Return const reference
const int& highestMarkReadOnly(const int marks[], int size)
{
    int maxIndex = 0;

    for (int i = 1; i < size; i++)
    {
        if (marks[i] > marks[maxIndex])
            maxIndex = i;
    }

    return marks[maxIndex];
}

// Return a copy
int highestMarkCopy(const int marks[], int size)
{
    int maxMark = marks[0];

    for (int i = 1; i < size; i++)
    {
        if (marks[i] > maxMark)
            maxMark = marks[i];
    }

    return maxMark;
}

// Return index of highest mark
int highestMarkIndex(const int marks[], int size)
{
    int maxIndex = 0;

    for (int i = 1; i < size; i++)
    {
        if (marks[i] > marks[maxIndex])
            maxIndex = i;
    }

    return maxIndex;
}

// Return pointer to highest mark
int* highestMarkPointer(int marks[], int size)
{
    int maxIndex = highestMarkIndex(marks, size);
    return &marks[maxIndex];
}

int main()
{
    int marks[5] = {78, 91, 85, 96, 88};

    cout << "Highest mark: " << highestMark(marks, 5) << endl;

    // Modify highest mark using reference
    highestMark(marks, 5) += 2;

    cout << "After moderation: " << marks[3] << endl;

    cout << "Const reference: "
         << highestMarkReadOnly(marks, 5) << endl;

    cout << "Returned copy: "
         << highestMarkCopy(marks, 5) << endl;

    cout << "Highest mark index: "
         << highestMarkIndex(marks, 5) << endl;

    cout << "Using pointer: "
         << *highestMarkPointer(marks, 5) << endl;

    return 0;
}
