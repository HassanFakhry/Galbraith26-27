
// Room.cpp
// Defines the methods declared in Room.h
#include "Room.h"
#include <iostream>
#include <cstring>
#include <ranges>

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
  Room* next = exits[direction];
  return next;
}

void Room::getAllExits() {
  cout << "Your current exits are" << endl;
  for (const auto& key : std::views::keys(exits)) { 
      std::cout << key << "\n"; 
  }
  // i copied this from ai overview (the const auto line)
}




