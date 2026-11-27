#include <queue.h>

#include <iostream>

int main() {
  queue l;

  l.inqueue(1);
  l.inqueue(2);
  l.inqueue(3);
  l.inqueue(4);
  l.inqueue(5);
  l.inqueue(6);

  std::cout << l.front << l.rear << std::endl;

  std::cout << l.dequeue() << std::endl;
  l.inqueue(7);
  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
  l.inqueue(8);
  l.inqueue(9);

  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
  std::cout << l.dequeue() << std::endl;
}
