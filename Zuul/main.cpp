// main.cpp
// Zuul text adventure. Right now it just builds one room and prints it.
#include <iostream>
#include "Room.h"

using namespace std;

int main() {
  char lab_description[300] = "You are in the 1-20 lab at Sunset.";
  Room lab(lab_description);
  cout << lab.getDescription() << endl;
  return 0;
}
