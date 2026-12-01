#include<iostream>
#include<stack>
#include<vector> 
using namespace std;

int main() {
  int n; 
  cin >> n; 
  vector<long long> arr(n);
  vector<long long> nge(n);
  stack<long long> st; 
  for(int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  for(int i = n-1; i >= 0; i--) {
    while(!st.empty() && arr[st.top()] < arr[i]) {
      nge[st.top()] = i;
      st.pop();
    }
    st.push(i);
  }
  while(!st.empty()) {
    nge[st.top()] = -1;
    st.pop();
  }
  for(int i = 0; i < n; i++) {
    if(nge[i] == -1) cout<< "X ";
    else cout << arr[nge[i]] << " "; 
  }
}