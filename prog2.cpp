#include<iostream>
#include<string>

using namespace std;

int main()
{
    int hours, mins, sec;
    cout << "Enter hours: ";
    cin >> hours;

    cout << "Enter mins: ";
    cin >> mins;
    
    cout << "Enter seconds: ";
    cin >> sec;

    hours = hours * 3600;
    mins = mins * 60;
    sec = hours + mins + sec;

    cout<<"Total seconds is: "<<sec;

    return 0;
}