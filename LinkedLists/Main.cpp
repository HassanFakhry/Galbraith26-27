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
  cout << "Deleted both nodes" << endl;

  return 0;
}