#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void RandArr(int a[], int n)
{
    for (int i = 0; i < n; i++)
        a[i] = rand() % 100;
}

void PrintArr(int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void SwapArr(int& x, int& y)
{
    int t = x;
    x = y;
    y = t;
}

void SortArr_2(int a[], int n)
{
    int half = n / 2;

    for (int i = 0; i < half - 1; i++)
        for (int j = i + 1; j < half; j++)
            if (a[i] > a[j])
                SwapArr(a[i], a[j]);

    for (int i = half; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j])
                SwapArr(a[i], a[j]);
}

int main()
{
    srand(time(0));

    const int n = 10;
    int a[n];

    RandArr(a, n);

    cout << "Pochatkoviy masiv:\n";
    PrintArr(a, n);

    SortArr_2(a, n);

    cout << "Pislya sortuvannya:\n";
    PrintArr(a, n);

    return 0;
}
