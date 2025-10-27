#include <iostream>
#include "myclass.h"

using namespace std;

int main () {
  cout << "Hello   World good morning" << endl;

  MyClass a(5);
  cout << a.getX() << endl;
}

