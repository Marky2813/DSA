#include<iostream> 
#include<vector> 
using namespace std; 

int getFirstOccurance(long long element, vector<long long> &arr, int n) { 
  if(n == -1) return -1;
  if(getFirstOccurance(element, arr, n-1) != -1) return getFirstOccurance(element, arr, n-1);
  if(arr[n] == element) return n; 
  return -1; 
}

int main() {
  int x; 
  cin >> x; 
  vector<long long> arr(x);
  for(int i = 0; i < x; i++) {  
    cin >> arr[i]; 
  } 
  long long ele; 
  cin >> ele; 
  if(getFirstOccurance(ele, arr, x-1) == -1) cout << -1 ;
  else
  cout << getFirstOccurance(ele, arr, x-1) + 1;
}