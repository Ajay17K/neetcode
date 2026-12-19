class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size();
        vector<int>ans;
        int c = 1;
        for(int i=n-1;i>=0;i--){
            int sum = digits[i]+c;
            ans.push_back(sum%10);
            c = sum/10;
        }
        if(c==1){
            ans.push_back(1);
        }
        reverse(ans.begin(),ans.end());
        return ans;

    }
};
