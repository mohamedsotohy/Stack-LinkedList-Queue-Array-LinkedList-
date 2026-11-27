#include <queue.h>

#include <iostream>
queue::queue() {
  this->front = 0;
  this->rear = -1;
}

void queue::inqueue(int data) {
  if (front == rear) {  // full queue
    std::cout << "queue is full!\n";
    return;
  }

  // if empty
  if (rear == -1) {
    arr[front] = data;
    front++;
    rear++;
    std::cout << "created " << data << " at first position" << std::endl;
    return;
  }

  arr[front] = data;
  front = (front + 1) % capacity;
  std::cout << "created " << data << std::endl;
}

int queue::dequeue() {
  // if empty
  if (rear == -1) {
    std::cout << "already empty" << std::endl;
    return -1;
  }

  int value = arr[rear];
  rear = (rear + 1) % capacity;
  if (front == rear) {  // became empty
    front = 0;
    rear = -1;
  }

  return value;
}
