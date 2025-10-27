#include "myclass.h"

MyClass::MyClass() {
}

MyClass::MyClass(int x_) { 
  x = x_;
  cout << "Has been created"<<std::endl;
}

int MyClass::getX() { 
  return x; 
}
