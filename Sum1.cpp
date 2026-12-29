#include <iostream>
using namespace std;

int main()
{
    int a[5], i, sum = 0;
    float avg;

    cout << "Enter 5 elements:\n";

    for(i = 0; i < 5; i++)
    {
        cin >> a[i];
        sum = sum + a[i];
    }

    avg = (float)sum / 5;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;

    return 0;
}
