#include <queue_ll.h>

#include <iostream>

int main() {
  queue_ll l;

  l.inqueue(5);
  l.inqueue(6);
  l.inqueue(7);
  l.inqueue(8);

  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
}
