class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size();
        int l = -1, r = -1;
        int minseen = nums[n-1], maxseen = nums[0];

        for(int i = 0; i<n ;i++){
            maxseen = max(maxseen, nums[i]);
            if(nums[i] < maxseen) r = i;
        }

        for(int i = n-1; i>=0 ;i--){
            minseen = min(minseen, nums[i]);
            if( nums[i] > minseen) l = i;
        }
        if(r == -1) return 0;
        return r- l + 1;
    }
};