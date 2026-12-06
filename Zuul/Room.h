  // Hassan Fakhry 
  // Finalized on Sunday Dec 6 2026
  // Zuul game -- Room Class
  // Room.h
  // Header file for room class

// Room.h
// A single room in the game: its description and the exits leading out of it.

#ifndef ROOM_H
#define ROOM_H
#include <vector>
#include <map>
#include <cstring>

// Tells the map to compare the letters of two cstrings instead of their addresses.
struct cstrCompare {
  bool operator()(const char* a, const char* b) const {
    return strcmp(a, b) < 0;
  }
};

struct Item { // Creating the structure that has items, I used a struct instead of a class because this is simply a data class, and theres no methods that are going to be involved.
  char name[50];
};


class Room {
 public:
  char description[300];
  std::map<const char*, Room*, cstrCompare> exits; // Claude had to explain to me the cstrCompare thing
  // For later, the comparator checks the north I typed vs the north it stored, and since they're
  // two diff things it'd say no door, unless u use a comparator

// all the Skeleton prototype stuff
  Room(const char* user_description);
  char* getDescription();
  void setExit(const char* direction, Room* neighbor);
  Room* getExit(const char* direction);
  void getAllExits();
  std::vector<Item> items;
  void addItem(const char* itemName);
  void removeItem(const char* itemName);
  void printItems();
  bool hasItem(const char* itemName);

};

#endif
