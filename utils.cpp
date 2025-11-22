#include "utils.h"

#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

void typeLine(const string &text, int delayMs) {
    for (char c : text) {
        cout << c << flush; // print character immediately
        this_thread::sleep_for(chrono::milliseconds(delayMs));
    }
}