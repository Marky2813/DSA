#include<iostream>
#include<queue>
using namespace std;

int main() {
  int n; 
  cin >> n; 
  queue<long long> q; 
  q.push(0);
  int i = 0;
  while (i <= n) {
    auto cur = q.front();
    if(i==n) {
      cout << cur << endl;
      break; 
    }
    q.pop();
    q.push(cur * 10 + 1);
    q.push(cur * 10 + 2);
    i++;
  }
}