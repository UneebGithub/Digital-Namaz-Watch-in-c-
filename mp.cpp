#include <iostream>
#include <iomanip>
#include <windows.h>
#include <ctime>

using namespace std;


void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

bool isMatch(int ch, int cm, int nh, int nm) {
    return (ch == nh && cm == nm);
}

int main() {

    int fajrH = 5,  fajrM = 30;
    int zuhrH = 12, zuhrM = 15;
    int asrH  = 15, asrM  = 45;
    int magH  = 17, magM  = 20;
    int ishaH = 19, ishaM = 45;

    while (true) {
        
        time_t now = time(0);
        tm* local = localtime(&now);

        int ch = local->tm_hour;   
        int cm = local->tm_min;    
        int cs = local->tm_sec;    

        system("cls"); 

        cout << "==============================\n";
        cout << "     DIGITAL NAMAZ CLOCK      \n";
        cout << "==============================\n\n";


        setColor(11); 
        cout << "Current Time: "
             << setw(2) << setfill('0') << ch << ":"
             << setw(2) << setfill('0') << cm << ":"
             << setw(2) << setfill('0') << cs << "\n\n";
        setColor(7);

       
        cout << "Namaz Timings:\n";

        
        if (isMatch(ch, cm, fajrH, fajrM)) setColor(10);
        cout << "Fajr     - " << fajrH << ":" << setw(2) << setfill('0') << fajrM << "\n";
        setColor(7);


        if (isMatch(ch, cm, zuhrH, zuhrM)) setColor(10);
        cout << "Zuhr     - " << zuhrH << ":" << setw(2) << setfill('0') << zuhrM << "\n";
        setColor(7);

        if (isMatch(ch, cm, asrH, asrM)) setColor(10);
        cout << "Asr      - " << asrH << ":" << setw(2) << setfill('0') << asrM << "\n";
        setColor(7);


        if (isMatch(ch, cm, magH, magM)) setColor(10);
        cout << "Maghrib  - " << magH << ":" << setw(2) << setfill('0') << magM << "\n";
        setColor(7);

        if (isMatch(ch, cm, ishaH, ishaM)) setColor(10);
        cout << "Isha     - " << ishaH << ":" << setw(2) << setfill('0') << ishaM << "\n";
        setColor(7);

        Sleep(1000); 
    }

    return 0;
}

