#ifndef NODE_H
#define NODE_H

#include "Student.h"

// One link in a linked list.
// Holds a pointer to a Student and a pointer to the next Node.
class Node {
 public:
  Node(Student* newStudent);    // constructor: stores the student, next starts as nullptr
  ~Node();                      // destructor, also deletes the student but not the next node.
  Student* getStudent();        // returns the student pointer
  Node* getNext();              // returns the next Node pointer
  void setNext(Node* newNext);  // sets the next Node pointer
 private:
  Student* student;
  Node* next;
};

#endif