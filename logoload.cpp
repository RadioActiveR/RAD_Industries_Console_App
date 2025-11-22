#include "logoload.h"
#include "utils.h"
#include "colors.h"

#include <iostream>
#include <string>
#include <thread>
#include <chrono>

using namespace std;

void pageLogo() {
    // ASCII art stored as array of strings
    string logo[] = {
        "                                                          =+$HM####@H%;,                                                      ",
        "                                                       /H###############M$,                                                   ",
        "                                                       ,@################+                                                    ",
        "                                                        .H##############+                                                     ",
        "                                                          X############/                                                      ",
        "                                                           $##########/                                                       ",
        "                                                            %########/                                                        ",
        "                                                             /X/;;+X/                                                         ",
        "                                                                                                                              ",
        "                                                              -XHHX-                                                          ",
        "                                                             ,######,                                                         ",
        "                                             #############X  .M####M.  X#############                                         ",
        "                                             ##############-   -//-   -##############                                         ",
        "                                             X##############%,      ,+##############X                                         ",
        "                                             -##############X        X##############-                                         ",
        "                                              %############%          %############%                                          ",
        "                                               %##########;            ;##########%                                           ",
        "                                                ;#######M=              =M#######;                                            ",
        "                                                 .+M###@,                ,@###M+.                                             ",
        "                                                    :XH.                  .HX:                                                ",
        ""
    };

    // Always animate from start
    for (const string &line : logo) {
        cout << line << endl;
        this_thread::sleep_for(chrono::milliseconds(300));
    }
}