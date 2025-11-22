#ifndef REGISTER_H
#define REGISTER_H

#include <iostream>
#include <string>
using namespace std;

// --- User Class ---
class User {
private:
    int uID;
    string uName;
    string uPass;

public:
    User(int id = 0);
    void inputData();
    void displayData();
};

void userInit();

#endif
