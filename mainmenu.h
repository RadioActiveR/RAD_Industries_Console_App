#ifndef MENU_H
#define MENU_H

#include <string>
using namespace std;

// Functions declared here
void pageTitle();
void typeLine(const string &text, int delayMs);   // ❌ no default here
void userInit();
void gunInit();
bool signIn(bool animate);                 // ✅ default only in header
bool mainMenu(bool animate = true);               // ✅ default only in header

#endif
