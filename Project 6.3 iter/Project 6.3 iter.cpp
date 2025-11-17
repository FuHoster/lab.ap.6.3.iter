#include <iostream>
#include <iomanip>
using namespace std;


int CountOdd(int* a, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (a[i] % 2 != 0)
            count++;
    return count;
}


template <typename T>
int CountOdd(T* a, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (a[i] % 2 != 0)
            count++;
    return count;
}

int main()
{
    const int n = 10;
    int a[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    cout << "Massive:\n";
    for (int i = 0; i < n; i++)
        cout << setw(4) << a[i];
    cout << endl;

    int c1 = CountOdd(a, n);
    cout << "CountOdd(a, n) = " << c1 << endl;

    int c2 = CountOdd<int>(a, n);
    cout << "CountOdd<int>(a, n) = " << c2 << endl;

    return 0;
}
