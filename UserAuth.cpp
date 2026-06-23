#include "UserAuth.h"
#include <iostream>
#include <fstream>

using namespace std;


UserAuth::UserAuth() {
    username = "";
    password = "";
}


bool UserAuth::isUsernameDuplicate(string uname) {
    ifstream infile(filename);
    if (!infile) {
        return false; 
    }

    string existingUser, existingPass;
    while (infile >> existingUser >> existingPass) {
        if (existingUser == uname) {
            infile.close();
            return true; 
        }
    }
    infile.close();
    return false;
}

void UserAuth::registerUser() {
    cout << "\n--- REGISTRATION ---" << endl;
    cout << "Enter a new username (no spaces): ";
    cin >> username;

    
    if (isUsernameDuplicate(username)) {
        cout << "Error: Username '" << username << "' already exists! Please try a different one." << endl;
        return;
    }

    cout << "Enter a password (no spaces): ";
    cin >> password;

    
    ofstream outfile(filename, ios::app);
    if (!outfile) {
        cout << "Error: Could not open database file for saving." << endl;
        return;
    }

  
    outfile << username << " " << password << endl;
    outfile.close();

    cout << "Registration Successful! You can now log in." << endl;
}


void UserAuth::loginUser() {
    cout << "\n--- LOGIN ---" << endl;
    string inputUser, inputPass;

    cout << "Enter username: ";
    cin >> inputUser;
    cout << "Enter password: ";
    cin >> inputPass;

    ifstream infile(filename);
    if (!infile) {
        cout << "Error: No registered users found. Please register first!" << endl;
        return;
    }

    string existingUser, existingPass;
    bool loginSuccess = false;


    while (infile >> existingUser >> existingPass) {
        if (existingUser == inputUser && existingPass == inputPass) {
            loginSuccess = true;
            break;
        }
    }
    infile.close();

    if (loginSuccess) {
        cout << "\nLogin Successful! Welcome back, " << inputUser << "!" << endl;
    }
    else {
        cout << "\nError: Invalid username or password." << endl;
    }
}