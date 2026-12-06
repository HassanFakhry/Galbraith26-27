// Hassan Fakhry 
  // Finalized on Sunday Dec 6 2026
  // Zuul game -- Room Class
  // Room.cpp
  // Defines the methods declared in Room.h
  #include "Room.h"
  #include <iostream>
  #include <cstring>
  #include <vector>

  using namespace std; 

  Room::Room(const char* user_description) { // this is the constructor that takes in the inputed description in main and turns it into the rooms parameters
    strcpy(description, user_description); // strcpy because you cant just assign to a char array with =
  }

  char* Room::getDescription() { // this returns the parameter (description)
    return description;
  }
  
  void Room::setExit(const char* direction, Room* neighbor) { // this sets the exit in main, no input from user, before the game starts.
    exits[direction] = neighbor;
  }

  Room* Room::getExit(const char* direction) { // this returns the exit of the current room in the direction the user inputed.

    if (exits.count(direction) == 0) return NULL; // Cluade told me about this, because since it would be creating null rooms.
    Room* next = exits[direction]; // and returns the room that would go to

    return next;
  }

  void Room::getAllExits() { // this returns all exits that are in the current room
    cout << "Your current exits are" << endl;
    for (const auto& pair : exits) {
      cout << pair.first << "\n";
    }
    // i copied this from ai overview (the const auto line)
  }


  void Room::addItem(const char* itemName) { // makes a new Item, copies the name into it, and puts it in this rooms item list
    Item newItem;
    strcpy(newItem.name, itemName);
    items.push_back(newItem);
  }

  void Room::removeItem(const char* itemName) { // looks through the rooms items with strcmp (== doesnt compare cstring text) and erases the match
    for (int i = 0; i < items.size(); i++) {
      if (strcmp(items[i].name, itemName) == 0) {
      items.erase(items.begin() + i); return;
    }
  }

    cout << "Idiot you dont even have the item!";
    return;
    
  }

  void Room::printItems() { // prints everything on the floor in this room, or says its empty
    if (items.size() == 0) {
      cout << "There are no items in the room." << endl;
      return;
    }
    for (Item item: items) {
      cout << item.name << endl;
    }
  }

  bool Room::hasItem(const char* itemName) { // take uses this to check the room actually has the item before removing it
    for (int i = 0; i < items.size(); i++) {
      if (strcmp(items[i].name, itemName) == 0) return true;
    }
    return false;
  }
