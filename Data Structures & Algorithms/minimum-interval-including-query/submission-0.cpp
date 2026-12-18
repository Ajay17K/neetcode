class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end(),[](vector<int>& a,
        vector<int>& b) {
        return (a[1] - a[0]) < (b[1] - b[0]);
        });
        vector<int>ans;
        for(int i=0;i<queries.size();i++){
            int q = queries[i];
            int len=-1;
            for(int j=0;j<intervals.size();j++){
                int left=intervals[j][0];
                int right = intervals[j][1];
                if(left<=q && q<=right){
                    len = right-left+1;
                    break;
                }
            }
            ans.push_back(len);
        }
        return ans;
    }
};
