#include <queue_ll.h>

#include <iostream>
queue_ll::queue_ll() {
  this->head = nullptr;
  this->tail = nullptr;
}

void queue_ll::inqueue(int data) {
  node* newNode = new node(data);
  // if empty
  if (!head) {
    head = tail = newNode;
    std::cout << "created " << data << " as first node" << std::endl;
    return;
  }
  head->next = newNode;
  head->next->prev = head;
  head = head->next;
  std::cout << "created " << data << " at the front" << std::endl;
}

int queue_ll::dequeue() {
  // if empty
  if (!head) {
    std::cout << "already empty" << std::endl;
    return -1;
  }

  node* temp = tail;

  // last element
  if (tail == head) {
    tail = head = nullptr;
  } else {
    tail = tail->next;
    tail->prev = nullptr;
  }

  int value = temp->data;
  delete temp;

  return value;
}
