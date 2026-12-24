#include "Node.h"

Node::Node(Student* newStudent) {
  student = newStudent;
  next = nullptr;
}

Student* Node::getStudent() {
  return student;
}