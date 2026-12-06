// Room.cpp
  // Defines the methods declared in Room.h
  #include "Room.h"
  #include <iostream>
  #include <cstring>
  #include <vector>

  using namespace std;

  Room::Room(const char* user_description) {
    strcpy(description, user_description);
  }

  char* Room::getDescription() {
    return description;
  }
  
  void Room::setExit(const char* direction, Room* neighbor) {
    exits[direction] = neighbor;
  }

  Room* Room::getExit(const char* direction) {

    if (exits.count(direction) == 0) return NULL; // Cluade told me about this, because since it would be creating null rooms.
    Room* next = exits[direction];

    return next;
  }

  void Room::getAllExits() {
    cout << "Your current exits are" << endl;
    for (const auto& pair : exits) {
      cout << pair.first << "\n";
    }
    // i copied this from ai overview (the const auto line)
  }


  void Room::addItem(const char* itemName) {
    Item newItem;
    strcpy(newItem.name, itemName);
    items.push_back(newItem);
  }

  void Room::removeItem(const char* itemName) {
    for (int i = 0; i < items.size(); i++) {
      if (strcmp(items[i].name, itemName) == 0) {
      items.erase(items.begin() + i); return;
    }
  }

    cout << "Idiot you dont even have the item!";
    return;
    
  }

  void Room::printItems() {
  if (items.size() == 0) {
    cout << "There are no items in the room." << endl;
    return;
  }
  for (Item item: items) {
    cout << item.name << endl;
  }
}

bool Room::hasItem(const char* itemName) {
    for (int i = 0; i < items.size(); i++) {
      if (strcmp(items[i].name, itemName) == 0) return true;
    }
    return false;
  }