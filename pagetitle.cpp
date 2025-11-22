#include "pagetitle.h"
#include "colors.h"

#include <iostream>
#include <string>
#include <thread>
#include <chrono>

using namespace std;

void pageTitle() {

    static bool firstTime = true;

    string lines[] = {
        WHITE "       ====================================================================================================================" GREEN,
        "                _____               _____      _____ _   _ _____  _    _  _____ _______ _____  _____ ______  _____         ",
        "               |  __ \\      /\\     |  __ \\    |_   _| \\ | |  __ \\| |  | |/ ____|__   __|  __ \\|_   _|  ____|/ ____|        ",
        "               | |__) |    /  \\    | |  | |     | | |  \\| | |  | | |  | | (___    | |  | |__) | | | | |__  | (___          ",
        "               |  _  /    / /\\ \\   | |  | |     | | | . ` | |  | | |  | |\\___ \\   | |  |  _  /  | | |  __|  \\___ \\         ",
        "               | | \\ \\ _ / ____ \\ _| |__| |    _| |_| |\\  | |__| | |__| |____) |  | |  | | \\ \\ _| |_| |____ ____) |        ",
        "               |_|  \\_(_)_/    \\_(_)_____/    |_____|_| \\_|_____/ \\____/|_____/   |_|  |_|  \\_\\_____|______|_____/         ",
        YELLOW "                                                           Version 1.0                                                           ",
        WHITE "       ====================================================================================================================" GREEN,
        ""
    };

    if (firstTime) {
        for (const string& line : lines) {
            cout << line << endl;
            this_thread::sleep_for(chrono::milliseconds(250));
        }
        firstTime = false;
    } else {
        for (const string& line : lines) {
            cout << line << endl;
        }
    }

}; 