#include <node.h>
class queue_ll

{
 public:
  node* head;
  node* tail;
  queue_ll();
  void inqueue(int data);
  int dequeue();
};