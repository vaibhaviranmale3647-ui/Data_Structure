#include <iostream>
using namespace std;

int main()
{
    int a[5], i, search;

    cout << "Enter 5 elements:\n";

    for(i = 0; i < 5; i++)
    {
        cin >> a[i];
    }

    cout << "Enter element to search: ";
    cin >> search;

    for(i = 0; i < 5; i++)
    {
        if(a[i] == search)
        {
            cout << "Element found at position "
                 << i + 1;
            break;
        }
    }

    if(i == 5)
    {
        cout << "Element not found";
    }

    return 0;
}
