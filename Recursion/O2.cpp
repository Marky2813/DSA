#include<iostream> 
#include<vector> 
using namespace std; 

bool checkArrSorted(vector<long long> &arr, int n) {
    if(n==0) return true; 

    if(checkArrSorted(arr, n-1)) {
      return arr[n] >= arr[n-1];
    } else {
      return false; 
    }
}

int main() {
  int n; 
  cin >> n; 
  vector<long long> arr(n);
  for(int i = 0; i < n; i++) {
    cin >> arr[i]; 
  }
  if(checkArrSorted(arr, n-1)) {
    cout << "YES";
  } else {
    cout << "NO";
  }
}