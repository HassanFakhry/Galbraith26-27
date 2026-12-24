#include "Node.h"

Node::Node(Student* newStudent) {
  student = newStudent;
  next = nullptr;
}

Student* Node::getStudent() {
  return student;
}

Node* Node::getNext() {
  return next;
}

void Node::setNext(Node* newNext) {
  next = newNext;
}

Node::~Node() {
  delete student;
}
