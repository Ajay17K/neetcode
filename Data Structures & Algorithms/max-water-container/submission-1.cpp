class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans=INT_MIN;
        int n = heights.size();
        int left=0;
        int right=n-1;
        while(left<right){
            int w = right-left;
            int h = min(heights[left],heights[right]);
            ans = max(ans,w*h);
            if(heights[left]<heights[right]){
                left++;
            }
            else{
                right--;
            }
        }
        return ans;
    }
};
