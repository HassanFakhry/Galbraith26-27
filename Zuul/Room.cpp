// Room.cpp
// Defines the methods declared in Room.h
#include "Room.h"
#include <iostream>
#include <cstring>

using namespace std;

Room::Room(char user_description[300]) {
  strcpy(description, user_description);
}

char* Room::getDescription() {
  return description;
}
