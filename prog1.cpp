// Seconds to Hours

#include<iostream>
using namespace std;
int main()
{

    int totalseconds, remaningseconds, seconds, minute, hour;

    cout << "Enter Total Seconds: ";
    cin >> totalseconds;

    hour = totalseconds/3600;
    remaningseconds = totalseconds%3600;
    minute = totalseconds/60;
    seconds = totalseconds%60;

    cout << "HH:MM:SS = " <<hour<<":"<<minute<<":"<<seconds;

    return 0;
}