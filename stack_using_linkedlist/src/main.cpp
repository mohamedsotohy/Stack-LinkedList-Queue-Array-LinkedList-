#include <stack_ll.h>

#include <iostream>

int main() {
  stack_ll l;

  l.push(5);
  l.push(6);
  l.push(7);
  l.push(8);

  std::cout << l.pop() << std::endl;
  std::cout << l.pop() << std::endl;
  std::cout << l.pop() << std::endl;
  std::cout << l.pop() << std::endl;
  std::cout << l.pop() << std::endl;
  // std::cout << l.pop();
}
