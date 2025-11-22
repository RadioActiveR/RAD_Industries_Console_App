#include "mainmenu.h"
#include "colors.h"
#include "utils.h"

#include <iostream>
#include <conio.h>
#include <thread>
#include <chrono>

using namespace std;

bool mainMenu(bool animate) {

    string mainMenuOption;

    bool mainFirstRun = true;

    while (true) {
        system("cls");
        pageTitle();

        // Show menu
        if (mainFirstRun && animate) {
            cout << WHITE << "----------------------------------------" << endl;
            cout << GREEN;
            typeLine("Please choose an option:", 25); cout << endl;
            cout << endl;
            typeLine(PINK "[" GOLD "1" PINK "]" CYAN "Register (WIP)", 25); cout << endl;
            typeLine(PINK "[" GOLD "2" PINK "]" CYAN "Programming Experiments (WIP)", 25); cout << endl;
            typeLine(PINK "[" GOLD "3" PINK "]" CYAN "See Data Sheet (WIP)", 25); cout << endl;
            typeLine(PINK "[" GOLD "4" PINK "]" CYAN "Sign Out", 25); cout << endl;
            typeLine(PINK "[" GOLD "5" PINK "]" CYAN "Exit", 25); cout << endl;
            cout << WHITE << "----------------------------------------" << endl;
            mainFirstRun = false;
        } else {
            cout << WHITE << "----------------------------------------\n";
            cout << GREEN;
            cout << "Please choose an option:\n";
            cout << endl;
            cout << PINK "[" GOLD "1" PINK "]" CYAN "Register (WIP)\n";
            cout << PINK "[" GOLD "2" PINK "]" CYAN "Programming Experiments (WIP)\n";
            cout << PINK "[" GOLD "3" PINK "]" CYAN "See Data Sheet (WIP)\n";
            cout << PINK "[" GOLD "4" PINK "]" CYAN "Sign Out\n";
            cout << PINK "[" GOLD "5" PINK "]" CYAN "Exit\n";
            cout << WHITE << "----------------------------------------\n";
        }

        cout << GREEN << endl;
        typeLine("<RAD_IND> ", 25);
        cout << WHITE;
        getline(cin, mainMenuOption);
        cout << GREEN;

        if (mainMenuOption == "1" || mainMenuOption == "register" || mainMenuOption == "Register" || mainMenuOption == "REGISTER") {
            system("cls");
            pageTitle();
            cout << endl << "You chose REGISTER!\n\n";
            this_thread::sleep_for(chrono::milliseconds(3000));
            system("cls");
            pageTitle();
            userInit();
            this_thread::sleep_for(chrono::milliseconds(1000));
            cout << YELLOW << "Press ENTER to return.";
            cout << GREEN;
            cin.get();

        } else if (mainMenuOption == "2" || mainMenuOption == "programming experiments" || mainMenuOption == "Programming Experiments" || mainMenuOption == "PROGRAMMING EXPERIMENTS") {
            string subMenuOption;
            
            bool subFirstRun = true;
            bool subRunning = true;

            while (subRunning) {
                system("cls");
                pageTitle();

                // Show menu
                if (subFirstRun && animate) {
                    cout << WHITE << "----------------------------------------" << endl;
                    cout << GREEN;
                    typeLine("Please choose an option:", 25); cout << endl;
                    cout << endl;
                    typeLine(PINK "[" GOLD "1" PINK "]" CYAN "Gun Analogy (WIP)", 25); cout << endl;
                    typeLine(PINK "[" GOLD "2" PINK "]" CYAN "Placeholder", 25); cout << endl;
                    typeLine(PINK "[" GOLD "3" PINK "]" CYAN "Back", 25); cout << endl;
                    cout << WHITE << "----------------------------------------" << endl;
                    subFirstRun = false;
                } else {
                    cout << WHITE << "----------------------------------------\n";
                    cout << GREEN;
                    cout << "Please choose an option:\n";
                    cout << endl;
                    cout << PINK "[" GOLD "1" PINK "]" CYAN "Gun Analogy (WIP)\n";
                    cout << PINK "[" GOLD "2" PINK "]" CYAN "Placeholder\n";
                    cout << PINK "[" GOLD "3" PINK "]" CYAN "Back\n";
                    cout << WHITE << "----------------------------------------\n";
                }

                cout << GREEN << endl;
                typeLine("<RAD_IND> ", 25);
                cout << WHITE;
                getline(cin, subMenuOption);
                cout << GREEN;
            
                if (subMenuOption == "1" || subMenuOption == "gun analogy" || subMenuOption == "Gun Analogy" || subMenuOption == "GUN ANALOGY") {
                    system("cls");
                    pageTitle();
                    cout << endl << "You chose Gun Analogy!\n\n";
                    this_thread::sleep_for(chrono::milliseconds(3000));
                    system("cls");
                    pageTitle();
                    gunInit();
                    this_thread::sleep_for(chrono::milliseconds(1000));
                    cout << YELLOW << "Press ENTER to return.";
                    cout << GREEN;
                    cin.get();
                } else if (subMenuOption == "2" || subMenuOption == "placeholder" || subMenuOption == "Placeholder" || subMenuOption == "PLACEHOLDER") {
                    system("cls");
                    pageTitle();
                    cout << endl << "You chose PLACEHOLDER!\n\n";
                    this_thread::sleep_for(chrono::milliseconds(3000));
                } else if (subMenuOption == "3" || subMenuOption == "back" || subMenuOption == "Back" || subMenuOption == "BACK") {
                    subRunning = false;
                    subFirstRun = false;
                    mainFirstRun = true;
                } else {
                    cout << endl;
                    typeLine(RED "Invalid option." GREEN " Please try again.", 25);
                    this_thread::sleep_for(chrono::milliseconds(3000));
                }
            }

        } else if (mainMenuOption == "3" || mainMenuOption == "see data sheet" || mainMenuOption == "See Data Sheet" || mainMenuOption == "SEE DATA SHEET") {
            system("cls");
            pageTitle();
            cout << endl << "You chose PLACEHOLDER!\n\n";
            this_thread::sleep_for(chrono::milliseconds(3000));

        } else if (mainMenuOption == "4" || mainMenuOption == "sign out" || mainMenuOption == "Sign Out" || mainMenuOption == "SIGN OUT") {
            system("cls");
            pageTitle();
            cout << endl << "Signing Out!\n\n";
            this_thread::sleep_for(chrono::milliseconds(3000));
            return true;

        } else if (mainMenuOption == "5" || mainMenuOption == "exit" || mainMenuOption == "Exit" || mainMenuOption == "EXIT") {
            return false;

        } else {
            cout << endl;
            typeLine(RED "Invalid option." GREEN " Please try again.", 25);
            this_thread::sleep_for(chrono::milliseconds(3000));
        }
    }
}
