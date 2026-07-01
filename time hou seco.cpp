#include <iostream>
using namespace std;

class TimeConverter
{
private:
    int hours, minutes, seconds, totalSeconds;

public:
    void secondsToTime()
    {
        cout << "Enter total seconds: ";
        cin >> totalSeconds;

        hours = totalSeconds / 3600;
        minutes = (totalSeconds % 3600) / 60;
        seconds = totalSeconds % 60;

        cout << "\nHH:MM:SS => "
             << hours << ":";

        if (minutes < 10)
            cout << "0";
        cout << minutes << ":";

        if (seconds < 10)
            cout << "0";
        cout << seconds << endl;
    }

    void timeToSeconds()
    {
        cout << "\nEnter hours: ";
        cin >> hours;

        cout << "Enter minutes: ";
        cin >> minutes;

        cout << "Enter seconds: ";
        cin >> seconds;

        totalSeconds = (hours * 3600) + (minutes * 60) + seconds;

        cout << "\nTotal seconds: " << totalSeconds << endl;
    }
};

int main()
{
    TimeConverter t;

    cout << "===== Time Converter =====\n\n";
    t.secondsToTime();

    cout << "\n---------------------------\n";

    t.timeToSeconds();

    return 0;
}
