
#include<iostream>
using namespace std;

int main()
{
    int a[10], n, pos, i;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter index position of deletion: ";
    cin >> pos;

    for(i = pos - 1; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    n--;

    cout << "Array after deletion: ";
    for(i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
