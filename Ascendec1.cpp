
#include <iostream>
using namespace std;

int main()
{
    int a[5], i, j, temp;

    cout << "Enter 5 elements:\n";

    for(i = 0; i < 5; i++)
    {
        cin >> a[i];
    }

    // Ascending Order
    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4 - i; j++)
        {
            if(a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    cout << "\nAscending Order: ";

    for(i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }

    // Descending Order
    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4 - i; j++)
        {
            if(a[j] < a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    cout << "\nDescending Order: ";

    for(i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
