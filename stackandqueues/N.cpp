#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main() {
  int n, m; 
  cin >> n >> m; 
  vector<vector<int>> arr(n, vector<int>(m));
  for(int i = 0; i < n; i++) {
    string row;
    cin >> row;
    for(int j = 0; j < m; j++) {
      arr[i][j] = row[j] - '0';
    }
  }
  vector<int> heights(m, 0);
  int area = 0; 
  for(int i = 0;  i < n; i++) {
    for(int j = 0; j < m; j++) {
      if(arr[i][j] == 0) heights[j] = 0;
      else {
        heights[j] += 1;
      }
   }
   stack<int> st;
    for(int j = 0; j < m; j++) {
      while(!st.empty() && heights[st.top()] > heights[j]) {
        int right = j - st.top() - 1;
        int index = st.top();
        int element = heights[st.top()];
        st.pop();
        int left = index; 
        if(!st.empty()) {
          left = index - st.top() - 1;
        }
        int curArea = (left+right+1)*element; 
        if(curArea > area) area = curArea; 
      }
      st.push(j);
    }
    while(!st.empty()) {
      int right = m - st.top() - 1;
      int index = st.top();
      int element = heights[st.top()];
      st.pop();
      int left = index; 
      if(!st.empty()) {
        left = index - st.top() - 1;    
      }
      int curArea = (left+right+1)*element; 
      if(curArea > area) area = curArea;  
  }
}
  cout << area;
}