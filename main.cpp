#include "mainmenu.h"
#include "signin.h"
#include "colors.h"
#include "utils.h"
#include "pagetitle.h"

#include <iostream>
#include <string>
//#include <conio.h>
#include <thread>
#include <chrono>

using namespace std;

int main() {

    cout << GREEN;
 
    bool running = true;
    
    while(running) {

        if (!signIn(true)) {
            break;
        }
        running = mainMenu();

    };

    return 0;

};
