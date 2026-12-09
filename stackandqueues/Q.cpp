#include<iostream> 
#include<queue>
using namespace std;

int main() {
  int n; 
  cin >> n; 
  queue<int> q;
  for(int i = 1; i <= n; i++) {
    q.push(i);
  }
  cout << "Discarded cards: ";
  while(q.size() > 1) {
    cout << q.front() << " ";
    q.pop();
    int x = q.front();
    q.pop();
    q.push(x);
  }
  cout << endl;
  cout << "Remaining card: " << q.front() << endl;
}