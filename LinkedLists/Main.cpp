// Linked Lists
// Wed Dec 23 8:23
// Hassan Fakhry
// In this assignment I make a Node class for a linked list.
// Each Node points to a Student and to the next Node.

#include <iostream>
#include "Node.h"
using namespace std;

int main() {
  Student* s1 = new Student(101);
  Node* n1 = new Node(s1);

  cout << "Expect 101: " << n1->getStudent()->getId() << endl;
  Student* s2 = new Student(102);
  Node* n2 = new Node(s2);
  n1 -> setNext(n2);
  cout << n2 << endl;
  cout << n1->getNext() << endl;
  delete n1;
  delete n2;
  cout << "Deleted both nodes" << endl;

  return 0;
}