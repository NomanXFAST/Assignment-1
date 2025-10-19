#include <iostream>
using namespace std;

// Function to check if a year is leap year
bool isLeapYear(int year) {
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        return true;
    return false;
}

int main() {
#include <iostream>
    using namespace std;

    // Function to check leap year
    bool leap(int y) {
        if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
            return true;
        return false;
    }

    int main() {
        int bd, bm, by; // birth day, month, year
        int cd, cm, cy; // current day, month, year

        cout << "Enter your birth date (day month year): ";
        cin >> bd >> bm >> by;

        cout << "Enter current date (day month year): ";
        cin >> cd >> cm >> cy;

        int years = cy - by;
        int months, days;

        // Step 1: Adjust days
        if (cd < bd) {
            cm = cm - 1;  // borrow month
            if (cm == 0) {
                cm = 12;
                cy = cy - 1;
                years = years - 1;
            }

            // find days of previous month
            int daysPrev;
            if (cm == 1) { // February
                if (leap(cy)) daysPrev = 29;
                else daysPrev = 28;
            }
            else if (cm == 3 || cm == 5 || cm == 7 || cm == 8 || cm == 10 || cm == 12)
                daysPrev = 31;
            else
                daysPrev = 30;

            cd = cd + daysPrev;
            days = cd - bd;
        }
        else {
            days = cd - bd;
        }

        // Step 2: Adjust months
        if (cm < bm) {
            years = years - 1;
            cm = cm + 12;
            months = cm - bm;
        }
        else {
            months = cm - bm;
        }

        cout << "Your Age is: " << years << " Years, "
            << months << " Months, "
            << days << " Days." << endl;

        return 0;
    }








