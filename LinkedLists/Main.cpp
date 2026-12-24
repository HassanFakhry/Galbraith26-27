#include <iostream>
#include "Node.h"
using namespace std;

int main() {
  Student* s1 = new Student(101);
  Node* n1 = new Node(s1);

  cout << "Expect 101: " << n1->getStudent()->getId() << endl;
  return 0;
}