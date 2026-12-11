class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>res;
        sort(nums.begin(), nums.end());

        for(int i = 0;i< n-2; i++){
            if(i > 0 && nums[i] == nums[i-1]) continue;
            int sum = -1 * nums[i];
            int low = i+1;
            int right = n-1;
            while(low < right){
                if(nums[low] + nums[right] == sum){
                res.push_back({nums[i], nums[low], nums[right]});
                low++;
                right--;
                while(low < n && nums[low] == nums[low -1])low++;
                while(right >= 0 && nums[right] == nums[right+1]) right--;
            }
            else if(nums[low] + nums[right] > sum) right--;
            else low++;
            }
        }
        return res;
    }
};