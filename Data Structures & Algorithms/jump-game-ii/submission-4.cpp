class Solution {
public:
    //Time:- O(n)
    int jump(vector<int>& nums) {
        int n=nums.size();
        int jump=0;
        int farthest=0;
        int last=0;
        for(int i=0;i<n-1;i++){
            farthest = max(farthest,nums[i]+i);
            if(i==last){
                jump++;
                last = farthest;
            }
        }
        return jump;
    }
};
