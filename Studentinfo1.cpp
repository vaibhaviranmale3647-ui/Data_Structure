
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    int roll, marks[5], i;

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter marks of 5 subjects:\n";

    for(i = 0; i < 5; i++)
    {
        cout << "Subject " << i + 1 << ": ";
        cin >> marks[i];
    }

    cout << "\n----- Student Details -----\n";

    cout << "Student Name: " << name << endl;
    cout << "Roll Number: " << roll << endl;

    cout << "Student Marks: ";

    for(i = 0; i < 5; i++)
    {
        cout << marks[i] << " ";
    }

    return 0;
}
