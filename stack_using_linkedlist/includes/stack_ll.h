#include <node.h>
class stack_ll

{
 public:
  node* head;
  stack_ll();
  void push(int data);
  int pop();
};