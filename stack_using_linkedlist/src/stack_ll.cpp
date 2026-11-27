#include <stack_ll.h>

#include <iostream>
stack_ll::stack_ll() { this->head = nullptr; }

void stack_ll::push(int data) {
  node* newNode = new node(data);
  // if empty
  if (!head) {
    head = newNode;
    std::cout << "created " << data << " as first node" << std::endl;
    return;
  }
  head->next = newNode;
  head->next->prev = head;
  head = head->next;
  std::cout << "created " << data << " at the top" << std::endl;
}

int stack_ll::pop() {
  // if empty
  if (!head) {
    std::cout << "already empty" << std::endl;
    return -1;
  }
  node* temp = head;
  head = head->prev;
  int value = temp->data;
  delete temp;
  if(head) // not last element
  head->next = nullptr;
  return value;
}
