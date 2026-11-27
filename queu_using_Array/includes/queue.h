class queue

{
 public:
  int front;
  int rear;
  const int capacity = 5;
  int* arr = new int[capacity];
  queue();
  void inqueue(int data);
  int dequeue();
};