#include <iostream>
#include <string>
#include <limits>

using namespace std;

int main() {
    // Global const arrays for days and months
    const string daysOfWeek[7] = {
        "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"
    };
    const string monthsOfYear[12] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };

    int choice;
    do {
        // Display menu
        cout << "\nMenu:\n"
             << "1. Get Day Name by Number (1-7)\n"
             << "2. Get Month Name by Number (1-12)\n"
             << "3. Quit\n"
             << "Enter your choice: ";

        // Input validation for menu choice
        while (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number between 1 and 3: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        switch (choice) {
            case 1: {
                int dayNum;
                cout << "Enter day number (1-7): ";
                while (!(cin >> dayNum) || dayNum < 1 || dayNum > 7) {
                    cout << "Invalid Day. Please enter a number between 1 and 7: ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                cout << "Day " << dayNum << " is " << daysOfWeek[dayNum - 1] << endl;
                break;
            }
            case 2: {
                int monthNum;
                cout << "Enter month number (1-12): ";
                while (!(cin >> monthNum) || monthNum < 1 || monthNum > 12) {
                    cout << "Invalid Month. Please enter a number between 1 and 12: ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                cout << "Month " << monthNum << " is " << monthsOfYear[monthNum - 1] << endl;
                break;
            }
            case 3:
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please select 1, 2, or 3." << endl;
        }
        // Clear leftover input just in case
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

    } while (choice != 3);

    return 0;
}
