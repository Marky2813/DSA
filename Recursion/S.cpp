#include<iostream> 
using namespace std; 

void tofh(int n, char src, char aux, char dest) {
  if(n == 0) return; 

  tofh(n-1, src, dest, aux);

  cout << "Move "<< src << " to " << dest << "\n";

  tofh(n-1, aux, src, dest);
}

int main() {
  int n; 
  cin >> n; 
  tofh(n, 'A', 'B', 'C');
}