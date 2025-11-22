#include "oopexgun.h"
#include "colors.h"

using namespace std;

// --- Rifle Implementation ---
Rifle::Rifle(string firearmType) {
    fType = firearmType;
}

void Rifle::ftInf() {
    cout << "Firearm Type: " << fType << endl;
}

// --- M16 Implementation ---
M16::M16(string firearmName) {
    fName = firearmName;
}

void M16::m16Inf() {
    cout << "This is an " << fName << " rifle." << endl;
    cout << "It is a specific model of rifle used by the military." << endl;
    cout << endl;
}

// --- Functions ---
void gunInit() {
    Rifle type;
    M16 gun;

    gun.ftInf();
    gun.m16Inf();
}
