// Room.h
// A single room in the game. For now it just holds a description.

#ifndef ROOM_H
#define ROOM_H

class Room {
 public:
  char description[300];

  Room(const char* user_description);
  char* getDescription();
};

#endif
