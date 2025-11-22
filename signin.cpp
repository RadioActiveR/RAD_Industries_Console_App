#include "pagetitle.h"
#include "signin.h"
#include "colors.h"
#include "utils.h"
#include "logoload.h"

#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <conio.h>

using namespace std;

bool signIn(bool animate) {  // animate defaults true
    bool firstRun = true;  // track first attempt
    
    while (true) {
        system("cls");
        pageTitle();

        string password = "@csit123";//"yes";//"ProjectSolitude_59287";
        string attempt;

        // Show prompt
        if (firstRun && animate) {
            typeLine("Enter Password to sign in: ", 25);
            firstRun = false; // disable after first run
        } else {
            cout << "Enter Password to sign in: ";
        }

        cout << WHITE;
        getline(cin, attempt);
        cout << GREEN;

        if (attempt == password) {
            cout << PINK;
            cout << "                                                         ";
            typeLine("Access Granted!", 25);
            cout << GREEN;
            cout << endl << endl;
            this_thread::sleep_for(chrono::milliseconds(1000));
            pageLogo();
            this_thread::sleep_for(chrono::milliseconds(3000));
            system("cls");
            return true;
        } else if (attempt == "exit" || attempt == "Exit" || attempt == "EXIT") {
            return false;
        } else {
            cout << RED;
            cout << "                                                          ";
            typeLine("Access Denied!", 25);
            cout << GREEN;
            this_thread::sleep_for(chrono::milliseconds(3000));
        }
    }
};