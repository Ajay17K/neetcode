class Solution {
public:
    int getnext(int n){
        int sum=0;
        while(n>0){
            int d=n%10;
            sum+=d*d;
            n/=10;
        }
        return sum;
    }
    bool isHappy(int n) {
        int slow=n;
        int fast=n;
        while(fast!=1){
            slow = getnext(slow);
            fast = getnext(getnext(fast));
            if(fast == 1) {
                return true;
            }
            if(slow==fast){
                return false;
            }
        }
        return true;
    }
};
