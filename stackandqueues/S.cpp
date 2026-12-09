#include<iostream> 
#include<queue>
#include<vector>  
using namespace std;

int main() {
  vector<int> v;
  queue<long long> q;
  for(int i = 0; i < 10; i++) {
    int x; 
    cin >> x; 
    if(x == 1) {
      v.push_back(i);
    }
  }
  int n; 
  cin >> n; 
  int i = 0;
  q.push(0); 
  while (i <= n) {
    auto cur = q.front();
    if(i!=0) {
      cout << cur << endl;
    }
    q.pop();
    for(int i = 0; i < v.size(); i++) {
      q.push(cur * 10 + v[i]);
    }
    i++;
  }
}