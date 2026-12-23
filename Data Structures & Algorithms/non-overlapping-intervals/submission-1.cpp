class Solution {
public:
    int solve(int i,int last,vector<vector<int>>& intervals){
        if(i==intervals.size()){
            return 0;
        }
        int skip = solve(i+1,last,intervals);
        int take=0;
        if(intervals[i][0]>=last){
            take = 1+solve(i+1,intervals[i][1],intervals);
        }
        return max(skip,take);
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[](vector<int>&a,vector<int>&b){
            return a[1]<b[1];
        });//sort by start or end does not matter
        int n = intervals.size();
        int maxNon = solve(0,INT_MIN,intervals);
        return n-maxNon;
    }
};
