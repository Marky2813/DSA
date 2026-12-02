#include<iostream>
#include<stack>
#include<vector> 
using namespace std;

int main() {
  int n; 
  cin >> n; 
  vector<long long> arr(n);
  stack<long long> st; 
  for(int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  long long area = 0;
  for(int i = 0; i < n; i++) {
    while(!st.empty() && arr[st.top()] > arr[i]) {
      int right = i - st.top() - 1;
      int index = st.top();
      long long element = arr[st.top()];
      st.pop();
      int left = index; 
      if(!st.empty()) {
        left = index - st.top() - 1;
      }
      long long curArea = (left+right+1)*element; 
      if(curArea > area) area = curArea; 
    }
    st.push(i);
  }
  while(!st.empty()) {
   int right = n - st.top() - 1;
   int index = st.top();
   long long element = arr[st.top()];
  st.pop();
  int left = index; 
  if(!st.empty()) {
    left = index - st.top() - 1;
  }
  long long curArea = (left+right+1)*element; 
  if(curArea > area) area = curArea; 
  }
  cout << area; 
}