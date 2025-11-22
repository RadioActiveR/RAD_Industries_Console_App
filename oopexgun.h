#ifndef OOPEXGUN_H
#define OOPEXGUN_H

#include <iostream>
#include <string>
using namespace std;

// --- Rifle Class ---
class Rifle {
private:
    string fType;

public:
    Rifle(string firearmType = "Rifle");
    void ftInf();
};

// --- M16 Class (inherits Rifle) ---
class M16 : public Rifle {
private:
    string fName;

public:
    M16(string firearmName = "M16");
    void m16Inf();
};

// --- Functions ---
void gunInit();

#endif
