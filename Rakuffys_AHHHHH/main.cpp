#include <iostream>
#include <ctime>
#include <string>
using namespace std;

int main() {
    int x = 0;
    bool daylightsaving = false;
    int HOUR = 3600;
    string grah = "";
    cout << "Is it currently in daylight savings time?" << endl;
    getline(cin, grah);
    if(grah == "yes" || grah == "Yes") {
        daylightsaving = true;
    } else if(grah == "no" || grah == "No") {
        daylightsaving = false;
    } else {
        cout << "Idk what you said, so I'm gonna assume its not." << endl;
    }
 
    time_t now = time(nullptr); //This da local time
    cout << "Current local time: " << ctime(&now);
    tm* utc = gmtime(&now);
    cout << "Current UTC time: " << asctime(utc);
    cout << "Input a time zone offset from UTC (hours): ";
    time_t start = time(nullptr);
    cin >> x;
    int utcOffsetHours = x;
    now += utcOffsetHours * HOUR;
    if(daylightsaving == true) {
        now += HOUR;
    }

    tm* tzt = gmtime(&now);

    cout << "Current in the specified time zone: " << asctime(tzt);
    time_t ender = time(nullptr);
    int timetook = ender - start;
    cout << "It took you " << timetook << " seconds to answer the time zone offset";
    return 0;
}