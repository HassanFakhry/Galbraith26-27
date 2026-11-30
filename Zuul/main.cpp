#include <iostream>
#include "Room.h"

using namespace std;

int main() {
    char lab_description[500] = "Welcome to Polus!\n\n"
        " Your mission is to deliver the items to the correct rooms, then use the call command to commense an Emergency Meeting and vote out the Impostor!\n"
        " - Medkit -> Vitals\n"
        " - Oxygen Tank -> Boiler\n"
        " - Keycard -> Office\n"
        " - Radio -> Security\n"
        " - Wrench -> Tree\n"
        "Type 'inventory' to see what you are carrying\n"
        "Type 'help' if you need help.";

    Room lab(lab_description);
    cout << lab.getDescription() << endl;
    return 0;
}
