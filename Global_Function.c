#include<stdio.h>
int x = 5; // ye global veriable hai jo main or function ke upar likhte hai

void myFunction() {
  // We can use x here
  printf("%d\n", x);
}

int main() {
  myFunction();

  // We can also use x here
  printf("%d", x);
  return 0;
}
