class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans=INT_MIN;
        int n = heights.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int hi = heights[i];
                int hj = heights[j];
                int h = min(hi,hj);
                ans = max(ans,h*(j-i));
            }
        }
        return ans;
    }
};
