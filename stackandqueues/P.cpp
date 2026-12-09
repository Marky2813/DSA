#include <bits/stdc++.h>
using namespace std;

/*
    Implement only the class below.
    void push_front(int x) -- insert x at the front.
    void push_back(int x)  -- insert x at the back.
    int  pop_front()       -- remove and return the front element; -1 if empty.
    int  pop_back()        -- remove and return the back element; -1 if empty.
    int  front()           -- return the front element; -1 if empty.
    int  back()            -- return the back element; -1 if empty.
    bool empty()           -- return true if the deque is empty, else false.
    int  size()            -- return the number of elements.
    All operations must run in O(1).
*/

class Node {
  public: 
  int val; 
  Node *next; 
  Node *prev; 
  Node(int x) {
    this->val = x; 
    this->next = NULL; 
    this->prev = NULL;
  }
};

class LinkedList {
  Node *head; 
  Node *tail; 
  int _size;
  public: 
  LinkedList() {
    head = NULL; 
    tail = NULL; 
    _size = 0; 
  }

  void addAtHead(int x) {
    auto newNode = new Node(x);
    if(size() == 0) {
      head = newNode; 
      tail = newNode; 
    } else {
      head->prev = newNode; 
      newNode->next = head; 
    head = newNode;
    } 
    _size++;
  }

  void addAtTail(int x) {
    if(size() == 0) {
      addAtHead(x); 
      return; 
    } 
    auto newNode = new Node(x);
    newNode->prev = tail;
    tail->next = newNode; 
    tail = newNode; 
    _size++;
  }

  int deleteAtHead() {
    if(size() == 0) return -1; 
    auto temp = head; 
    int val = temp->val;
    head = head->next; 
  if(head != NULL) {
    head->prev = NULL;
  }
    _size--;
    delete temp; 
    return val; 
  }

  int deleteAtTail() {
    if(size() == 0) return -1;
    if(size() == 1) {
      return deleteAtHead();
    }
    auto temp = tail; 
    int val = tail->val;
    tail=tail->prev; 
    tail->next = NULL; 
    _size--;
    delete temp; 
    return val; 
  }

  int getHeadVal() {
    if(size() == 0) return -1; 
    return head->val; 
  }

  int getTailVal() {
    if(size() == 0) return -1; 
    return tail->val; 
  }

  int size() {
    return _size; 
  }
};

class MyDeque {
    LinkedList list;
public:

    MyDeque()
    {

    }

    void push_front(int x)
    {
      return list.addAtHead(x);
    }

    void push_back(int x)
    {
      return list.addAtTail(x);
    }

    int pop_front()
    {
      return list.deleteAtHead();
    }

    int pop_back()
    {
      return list.deleteAtTail();
    }

    int front()
    {
      return list.getHeadVal();
    }

    int back()
    {
      return list.getTailVal();

    }

    bool empty()
    {
      return (list.size() == 0);
    }

    int size()
    {
      return list.size();
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    MyDeque dq;

    string op;

    while (q--)
    {
        cin >> op;

        if (op == "push_front")
        {
            int x;
            cin >> x;
            dq.push_front(x);
            cout << "null" << '\n';
        }
        else if (op == "push_back")
        {
            int x;
            cin >> x;
            dq.push_back(x);
            cout << "null" << '\n';
        }
        else if (op == "pop_front")
            cout << dq.pop_front() << '\n';
        else if (op == "pop_back")
            cout << dq.pop_back() << '\n';
        else if (op == "front")
            cout << dq.front() << '\n';
        else if (op == "back")
            cout << dq.back() << '\n';
        else if (op == "empty")
            cout << (dq.empty() ? "true" : "false") << '\n';
        else // size
            cout << dq.size() << '\n';
    }

    return 0;
}