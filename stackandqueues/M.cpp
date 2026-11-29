#include<iostream>
#include<stack> 
#include<vector>
using namespace std; 

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<int> pse(heights.size());  
        vector<int> nse(heights.size());  
        stack<int> st; 
        for(int i = 0; i < heights.size(); i++) {
            while(!st.empty() && heights[st.top()] > heights[i]) {
                nse[st.top()] = i;
                st.pop();
            }
            st.push(i);
        }
        while(!st.empty()) {
         nse[st.top()] = heights.size();
         st.pop();
        }
        for(int i = heights.size()-1; i >= 0; i--) {
            while(!st.empty() && heights[st.top()] > heights[i]) {
                pse[st.top()] = i;
                st.pop();
            }
            st.push(i);
        }
        while(!st.empty()) {
         pse[st.top()] = -1;
         st.pop();
        }
        long long ans = 0;
        for(int i = 0; i < heights.size(); i++) {
            int left = i - pse[i] - 1; 
            int right = nse[i] - i - 1;
            long long currentAns = (left+right+1)*heights[i];
            if(currentAns > ans) ans = currentAns; 
        }
        return ans; 
    }
};

int main() {
  vector<int> heights = {2, 1, 5, 6, 2, 3};
  Solution s;                                   // create an object
  cout << s.largestRectangleArea(heights); 
}