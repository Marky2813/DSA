#include<iostream> 
#include<vector> 
using namespace std; 

int getFirstOccurance(long long element, vector<long long> &arr, int n) { 
  if(n == -1) return -1;
  int y = getFirstOccurance(element, arr, n-1);
  if(y != -1) return y;
  if(arr[n] == element) return n; 
  return -1; 
}

int main() {
  for (int a = 0; a <= 1; a++)          // skip or take 1
  for (int b = 0; b <= 1; b++)        // skip or take 2
    for (int c = 0; c <= 1; c++) {    // skip or take 3
        if (a) cout << 1 << " ";
        if (b) cout << 2 << " ";
        if (c) cout << 3 << " ";
        cout << "\n";
    }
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