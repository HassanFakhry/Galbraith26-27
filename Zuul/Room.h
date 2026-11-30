// Room.h
// A single room in the game. For now it just holds a description.
#ifndef ROOM_H
#define ROOM_H

class Room {
 public:
  char description[300];

  Room(char user_description[300]);
  char* getDescription();
};

#endif
