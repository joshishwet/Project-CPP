#include <iostream>
using namespace std;

class TimeConverter {
public:
    
    void convertToTimeFormat(int totalSecs) {
        int hrs = totalSecs / 3600;
        int mins = (totalSecs % 3600) / 60;
        int secs = totalSecs % 60;

        cout << "HH:MM:SS => "
             << hrs << ":"
             << (mins < 10 ? "0" : "") << mins << ":"
             << (secs < 10 ? "0" : "") << secs << endl;
    }

    
    void convertToSeconds(int hrs, int mins, int secs) {
        int totalSecs = (hrs * 3600) + (mins * 60) + secs;
        cout << "Total seconds = " << totalSecs << endl;
    }
};

int main() {
    TimeConverter timeTool;
    int userOption;

    do {
        cout << "\n=== Time Converter Menu ===\n";
        cout << "1. Convert Seconds to HH:MM:SS\n";
        cout << "2. Convert HH:MM:SS to Seconds\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> userOption;

        switch(userOption) {
            case 1: {
                int inputSeconds;
                cout << "Enter total seconds: ";
                cin >> inputSeconds;
                timeTool.convertToTimeFormat(inputSeconds);
                break;
            }
            case 2: {
                int inputHours, inputMinutes, inputSeconds;
                cout << "Enter hours: ";
                cin >> inputHours;
                cout << "Enter minutes: ";
                cin >> inputMinutes;
                cout << "Enter seconds: ";
                cin >> inputSeconds;
                timeTool.convertToSeconds(inputHours, inputMinutes, inputSeconds);
                break;
            }
            case 3:
                cout << "Exiting program... Goodbye!\n";
                break;
            default:
                cout << "Invalid option! Try again.\n";
        }
    } while(userOption  <= 3);

}

==============================================================================================================

                                               output
    
===Time Converter Menu ===
1. Convert Seconds to HH:MM:SS
2. Convert HH:MM:SS to Seconds
3. Exit
Enter your choice: 1
Enter total seconds: 3600
HH:MM:SS => 1:00:00

=== Time Converter Menu ===
1. Convert Seconds to HH:MM:SS
2. Convert HH:MM:SS to Seconds
3. Exit
Enter your choice: 2
Enter hours: 2
Enter minutes: 00
Enter seconds: 00
Total seconds = 7200

=== Time Converter Menu ===
1. Convert Seconds to HH:MM:SS
2. Convert HH:MM:SS to Seconds
3. Exit
Enter your choice: 3
Exiting program... Goodbye!
