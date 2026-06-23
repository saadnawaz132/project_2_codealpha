#include <iostream>
#include "UserAuth.h"

using namespace std;

int main() {
    UserAuth system;
    int choice;

    do {
        cout << "\n=================================" << endl;
        cout << "   LOGIN & REGISTRATION SYSTEM   " << endl;
        cout << "=================================" << endl;
        cout << "1. Register New Account" << endl;
        cout << "2. Login" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        switch (choice) {
        case 1:
            system.registerUser();
            break;
        case 2:
            system.loginUser();
            break;
        case 3:
            cout << "Exiting system. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice! Please select 1, 2, or 3." << endl;
        }
    } while (choice != 3);

    return 0;
}