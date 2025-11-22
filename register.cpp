#include "register.h"
#include "colors.h"

using namespace std;

// --- User Implementation ---
User::User(int id) {
    uID = id;
}

void User::inputData() {
    cout << "Enter Name: ";
    cout << WHITE;
    getline(cin, uName);
    cout << GREEN;
    cout << "Enter Password: ";
    cout << WHITE;
    getline(cin, uPass);
    cout << GREEN;
    cout << endl;
}

void User::displayData() {
    cout << RED << "====================" << YELLOW << "Data" << RED "====================" << endl;
    cout << GREEN << "Name: " << YELLOW << uName << endl;
    cout << GREEN << "Password: " << YELLOW << uPass << endl;
    cout << GREEN << "UID: " << YELLOW << uID << endl;
    cout << RED << "============================================" << GREEN << endl;
    cout << endl;
}

void userInit() {
    User u1(1), u2(2), u3(3);

    u1.inputData();
    u1.displayData();

    u2.inputData();
    u2.displayData();

    u3.inputData();
    u3.displayData();
}