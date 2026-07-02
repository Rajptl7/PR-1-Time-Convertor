// Hours to Seconds

#include<iostream>
using namespace std;
int main()
{

    int totalseconds, seconds, minute, hours;

    cout << "Enter hours: ";
    cin >> hours;

    cout << "Enter minute: ";
    cin >> minute;

    cout << "Enter seconds: ";
    cin >> seconds;

    totalseconds = (hours*3600) + (minute*60) + seconds;

    cout << "Total Seconds:: " << totalseconds;

    return 0;
}