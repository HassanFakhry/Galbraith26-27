#include <iostream>
#include "Room.h"

using namespace std;

int main() {
  cout << "Welcome to Polus!\n\n"
        " Your mission is to deliver the items to the correct rooms, then use the call command to commense an Emergency Meeting and vote out the Impostor!\n"
        " - Medkit -> Vitals\n"
        " - Oxygen Tank -> Boiler\n"
        " - Keycard -> Office\n"
        " - Radio -> Security\n"
        " - Wrench -> Tree\n"
        "Type 'inventory' to see what you are carrying\n"
    "Type 'help' if you need help." << endl;


    Room* dropship = new Room("Dropship");
    Room* storage = new Room("Storage");
    Room* lab = new Room("Laboratory");
    Room* upperDecontam = new Room("Upper Decontam");
    Room* specimen = new Room("Specimen");
    Room* lowerDecontam = new Room("Lower Decontam");
    Room* admin = new Room("Admin");
    Room* office = new Room("Office");
    Room* vitals = new Room("Vitals");
    Room* weapons = new Room("Weapons");
    Room* communications = new Room("Communications");
    Room* o2 = new Room("O2");
    Room* boiler = new Room("Boiler");
    Room* tree = new Room("Tree");
    Room* security = new Room("Security");
    Room* electrical = new Room("Electrical");

    Room* currentRoom = dropship;
    dropship->setExit("south", storage);
    storage->setExit("north", dropship);

    currentRoom = dropship->getExit("south");
    
    cout << currentRoom->getDescription() << endl;

    
    return 0;

}
