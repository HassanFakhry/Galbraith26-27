
// Room.cpp
// Defines the methods declared in Room.h
#include "Room.h"
#include <iostream>
#include <cstring>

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





