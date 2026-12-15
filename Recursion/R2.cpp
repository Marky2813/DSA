#include<iostream> 
#include<vector> 
using namespace std; 

bool printIndex(vector<long long> &arr, int n, int element) {
    if(n==-1) return false;
    bool marker = printIndex(arr, n-1, element);
    if(arr[n] == element) {
      cout << n+1 << " ";
      return true; 
    }

    return marker; 
}

int main() {
  int n; 
  cin >> n; 
  vector<long long> arr(n);
  for(int i = 0; i < n; i++) {
    cin >> arr[i]; 
  }
  int ele; 
  cin>> ele; 
  if(!printIndex(arr, n-1, ele)) {
    cout << -1;
  }
}