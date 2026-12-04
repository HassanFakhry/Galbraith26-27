#include <iostream>
#include "Room.h"
#include <cstring>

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

    bool game = true;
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
    // dropship
    dropship->setExit("south", storage);
    storage->setExit("north", dropship);

    // storage
    storage->setExit("east", lab);
    storage->setExit("west", electrical);
    lab->setExit("west", storage);
    electrical->setExit("east", storage);

    // electrical
    electrical->setExit("west", security);
    electrical->setExit("south", communications);
    electrical->setExit("southeast", tree);
    security->setExit("east", electrical);
    communications->setExit("north", electrical);
    tree->setExit("northwest", electrical);

    // tree
    tree->setExit("north", security);
    tree->setExit("south", o2);
    security->setExit("south", tree);
    o2->setExit("north", tree);

    // o2
    o2->setExit("south", boiler);
    o2->setExit("east", weapons);
    boiler->setExit("north", o2);
    weapons->setExit("west", o2);

    // weapons
    weapons->setExit("north", communications);
    weapons->setExit("east", admin);
    communications->setExit("south", weapons);
    admin->setExit("west", weapons);

    // office
    office->setExit("east", vitals);
    office->setExit("south", admin);
    vitals->setExit("west", office);
    admin->setExit("north", office);

    // admin
    admin->setExit("south", lowerDecontam);
    lowerDecontam->setExit("north", admin);

    // lower decontam
    lowerDecontam->setExit("east", specimen);
    specimen->setExit("west", lowerDecontam);

    // specimen
    specimen->setExit("north", upperDecontam);
    upperDecontam->setExit("south", specimen);

    // upper decontam
    upperDecontam->setExit("north", lab);
    lab->setExit("south", upperDecontam);

    char direction[100];

    while (game) {

        cout << "Type a direction, go bro. " << endl;
        cin >> direction;

        if (strcmp(direction, "QUIT") == 0) {
            game = false;
        }
        else {

            Room* next = currentRoom->getExit(direction);

            if (next == NULL) {
                cout << "There is no door!" << endl;
            }
            else {
                currentRoom = next;
                cout << currentRoom->getDescription() << endl;
            }
        
        }


    }

    
    return 0;

}
