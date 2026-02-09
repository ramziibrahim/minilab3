#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  cout << "making changes for main  " << endl;

  MyClass a(5);
  cout << a.getX() << endl;
}
