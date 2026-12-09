#include<iostream>
using namespace std; 

class Queue {
  static constexpr int MAX_SIZE = 10; 
  int arr[MAX_SIZE];
  int front = -1, rear = -1;
  int size = 0;
  public: 
  void push(int x) {
    if(size == MAX_SIZE) return; 
    if(size == 0) {
      front = 0; 
      rear = 0; 
    } else {
      rear = (rear + 1) % MAX_SIZE; 
    } 
    arr[rear] = x; 
    size++;
  } 

  void pop() {
    if(size == 0) return; 
    front = (front + 1) % MAX_SIZE;
    size--;
  }

  int first() {
  if(size == 0) return -1;
    return arr[front];
  }

  int last() {
    if(size == 0) return -1;
    return arr[rear]; 
  }

  int getSize() {
    return size; 
  }

  void show() {
    if(size == 0) return; 
    int i = front; 
    while(i != rear) {
      cout << arr[i] << " "; 
      i = (i + 1) % MAX_SIZE; 
    }
    cout << arr[rear] << endl; 
  } 
};

int main() {
  Queue q;
  q.push(1);
  q.push(2);
  q.push(3);
  q.show();
  q.pop();
  q.show();
  cout << q.first() << endl;
  cout << q.last() << endl;
  cout << q.getSize() << endl;
}