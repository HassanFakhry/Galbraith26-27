// Hassan Fakhry 
  // Finalized on Sunday Dec 6 2026
  // Zuul game -- Main Class
  // In this game the player needs to find all 5 items by searching the map, drop them in their corresponding goal locations as stated, and then call the emegrency meeting button.

#include <iostream>
#include "Room.h"
#include <cstring>
#include <unistd.h> // had to look this up to find how to run (sleep)
using namespace std;

int main() { // Welcome message, main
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

  // This calls the constructor that defines all the rooms descriptions
  
    Room* dropship = new Room("the Dropship. Ice coats the metal floor and the engines tick as they cool. This is where your mission began.");
    Room* storage = new Room("Storage. Supply crates are stacked in uneven towers. Some are broken open, their contents scattered across the floor.");
    Room* lab = new Room("Laboratory. Benches are covered in strange experiments, broken vials, and scientific equipment.");
    Room* upperDecontam = new Room("Upper Decontamination. A final cleansing chamber hums as the airlock prepares you for the lab.");
    Room* specimen = new Room("Specimen Room. Alien samples float inside glass containers. The air feels heavy and unsettling.");
    Room* lowerDecontam = new Room("Lower Decontamination. The doors seal shut as disinfectant sprays from the ceiling in a thick mist.");
    Room* admin = new Room("Admin. Tables are covered in maps, access cards, and paperwork. This room feels important - and dangerous.");
    Room* office = new Room("Office. A quiet room with desks and chairs. In the center sits a large red emergency button.");
    Room* vitals = new Room("Vitals. Medical monitors beep steadily, displaying the life signs of every crewmate on the station.");
    Room* weapons = new Room("Weapons. Targeting systems and controls surround a massive cannon aimed at the sky above the planet.");
    Room* communications = new Room("Communications. Radios crackle with static and blinking panels attempt to reach someone far away.");
    Room* o2 = new Room("Oxygen. Pressurized tanks line the walls, and warning lights flash softly, reminding you how fragile survival is.");
    Room* boiler = new Room("Boiler. Steam hisses from massive pipes and heat radiates through the room, a stark contrast to Polus's frozen surface.");
    Room* tree = new Room("The Tree Room. A massive artificial tree glows softly, circulating oxygen throughout the base.");
    Room* security = new Room("Security. Camera monitors show empty hallways and silent rooms. Someone was watching not long ago.");
    Room* electrical = new Room("Electrical. Exposed wires spark and lights flicker overhead. The low hum of power fills the room with tension.");
    Room* currentRoom = dropship;
    vector<Item> inventory;
    int tasksDone = 0;
    bool medkitDone = false;
    bool oxygenDone = false;
    bool keycardDone = false;
    bool radioDone = false;
    bool wrenchDone = false;

  // This sets all the rooms exits in the map using the setexit command in room.cpp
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

    lab->addItem("medkit");
    o2->addItem("oxygen_tank");
    admin->addItem("keycard");
    communications->addItem("radio");
    electrical->addItem("wrench");

    char direction[100];
    char command[100];

  // Now we finally get into the main-game loop,
  
    while (game) {

      // this runs everytime and tells the user where they are, and what exits are available to them, as well as reminding them what items they have in their current room.
      
        cout << "You are in " << currentRoom -> getDescription() << endl;
        currentRoom->getAllExits();   
        cout << endl;
        cout << "Items in this room:" << endl;

        currentRoom->printItems();

        cout << " <<<< " << endl;
        cin >> command;

      // it prompts them to type in a command, and we split it with cin, since cin only takes until white space.
      
        if (strcmp(command, "quit") == 0 || strcmp(command, "QUIT") == 0) { // if they say quit, then the game is false, accepts either capitalization
            game = false;
        }
        else if (strcmp(command, "go") == 0) { // if they go, we take in their direction, and set the exit to that with roomclass,
            char direction[100];
            cin >> direction;

        
            Room* next = currentRoom->getExit(direction);
    
            if (next == NULL) {
                cout << "There is no door!" << endl; // if when we grab their direction, it returns null (meaning no door) we tell them its null.
            }
            else {
                currentRoom = next; // otherwise we go there
            }
        
        }

        else if (strcmp(command, "help") == 0) { // js print statements to help them if they get confused
            cout << "You are lost. You are alone. You wander" << endl;
            cout << "around the Polus.." << endl;
            cout << endl;
            cout << "Your command words are:" << endl;
            cout << "go" << endl;
            cout << "quit" << endl;
            cout << "help" << endl;
            cout << "inventory" << endl;
            cout << "take" << endl;
            cout << "drop" << endl;
            cout << "call" << endl;
              
        }

        else if (strcmp(command, "take") == 0) { // take the item on the floor, and stash into the inventory vector unless the room doesn't have it, then it tells them there is no item.
            char currentItem[50];
            cin >> currentItem;

            if (currentRoom -> hasItem(currentItem)) {

                Item newItem;
                strcpy(newItem.name, currentItem);

                currentRoom -> removeItem(currentItem);
                inventory.push_back(newItem);

                

                cout << "You have taken the " << currentItem << endl;   

            }

            else {
                cout << "Scallywag, there is no item!" << endl;
            }
        }
        
        else if (strcmp(command, "drop") == 0) { // reverse of the take, if they dont have in inventory, then they cant drop, otherwise they can.
            char currentItem[50];
            cin >> currentItem;
            bool found = false;
        

            for (int i = 0; i < inventory.size(); i++) {
                if (strcmp(currentItem, inventory[i].name) == 0) { 
                    inventory.erase(inventory.begin() + i);
                    currentRoom -> addItem(currentItem);
                    found = true;
                    break;
        
                }   
                // This is about to be very ugly code, but im too lazy to make another struct, so im going to js keep it like this with repeated code,
                // I honestly care more about code working and I use structs/classes once its irrational to keep going multple multiple times if its like 100 times, 
                // But is it not more time effective to js copy the same code only five times than make a struct?
                // So yeah, repeated.
              // But anyway, this is the main objective of the game, to drop these 5 things into their designated rooms.
            }

            
            if (!found) cout << "Scallywag, you don't have no item!" << endl;
            else {
                cout << "Succesfully removed item, scallywag." << endl;

                if (strcmp(currentItem, "keycard") == 0 && currentRoom == office && !keycardDone) { 
                    keycardDone = true;
                    tasksDone++;
                    cout << "Great Job, you delivered the Key Card! " << tasksDone << "/5 tasks completed!" << endl;
                }
                if (strcmp(currentItem, "oxygen_tank") == 0 && currentRoom == boiler && !oxygenDone) {
                    oxygenDone = true;
                    tasksDone++;
                    cout << "Good job! You delivered the Oxygen Tank! " << tasksDone << "/5 tasks completed!" << endl;
                }

                if (strcmp(currentItem, "medkit") == 0 && currentRoom == vitals && !medkitDone) {
                    medkitDone = true;
                    tasksDone++;
                    cout << "Great job! You delivered the Medkit! " << tasksDone << "/5 tasks completed!" << endl;
                }

                if (strcmp(currentItem, "radio") == 0 && currentRoom == security && !radioDone) {
                    radioDone = true;
                    tasksDone++;
                    cout << "Well done! You delivered the Radio! " << tasksDone << "/5 tasks completed!" << endl;
                }

                if (strcmp(currentItem, "wrench") == 0 && currentRoom == tree && !wrenchDone) {
                    wrenchDone = true;
                    tasksDone++;
                    cout << "Nice! You delivered the Wrench! " << tasksDone << "/5 tasks completed!" << endl;
                }

                if (tasksDone == 5) { // Once all 5 are done, it tells the user to go to the office.
                    cout << "All tasks completed, go to the Office now, and call the button to vote out the Impostor!" << endl;
                }
            }

            
        }

        // this shows htem their inventory
        else if (strcmp(command, "inventory") == 0) {
            if (inventory.size() == 0 ) {
                cout << "You have no items" << endl;
            }
            else {
                cout << "You have:" << endl;
                for (int i = 0; i < inventory.size(); i++) {
                    cout << inventory[i].name << endl;
                }
            }
        }

          // The final call of the game, where if they have all pre-reqs, it runs the final game command and ends the game.

        else if (strcmp(command, "call") == 0) {
            if (currentRoom == office && tasksDone == 5) {
                game = false;
                // Ported directly from the python version, copy pasted.
                cout << "You called a meeting!" << endl;
                sleep(1);
                cout << "You scan the room. You see Sherjil Khan, Ethan Trinh, Archith Rajesh, Brandon Ma, and Mr. Galbraith." << endl;
                sleep(3);
                cout << "Seeing your five completed tasks, you feel a surge of power, giving you a supernatural sense to detect the Impostor." << endl;
                sleep(3);
                cout << "The Impostor has been your teacher all along! As you gaze into Mr. Galbraith's eyes, they flash red." << endl;
                sleep(1);
                cout << "You hold the power... who do you want to eject?" << endl;
                sleep(1);
                cout << "Sherjil Khan" << endl;
                sleep(1);
                cout << "Mr. Galbraith" << endl;
                sleep(1);
                cout << "Ethan Trinh" << endl;
                sleep(1);
                cout << "Archith Rajesh" << endl;
                sleep(1);
                cout << "Brandon Ma" << endl;

                char vote[100];
                cout << endl << "Who do you want to eject? ";
                cin >> vote;

                cout << endl << "It didn't matter who you ejected, they were all Impostors. You die." << endl;
                sleep(4);
                cout << "Congratulations. You have beaten Polus" << endl;                
            }

            else {
                cout << "Nothing happens, you need all 5 tasks done, and to be in the office." << endl;
            }
        }

        else { // if they didnt type a valid command, tell them
          cout << "invalid command" << endl;
        }

        cout << " <<<< " << endl;
    }
    return 0;
}
