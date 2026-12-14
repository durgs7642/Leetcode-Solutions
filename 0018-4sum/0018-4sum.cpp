class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
       int n = nums.size();
       vector<vector<int>> res ;
       sort(nums.begin(), nums.end());
       for(int i = 0; i<n-3; i++){
        if(i>0 && nums[i] == nums[i-1]) continue;
        for(int j = i+1; j <n-2;j++){
            if(j > i +1 && nums[j] == nums[j-1]) continue;
            int l = j+1, r = n-1;
            long long sum = -1*(nums[i] + nums[j]);
            while(l < r){
                long long temp_sum= nums[l] + nums[r];
                if(temp_sum == sum + target){
                    res.push_back({nums[i], nums[j], nums[l], nums[r]});
                    l++;
                    r--;
                    while(l < n && nums[l] == nums[l-1]) l++;
                    while(r > 0 && nums[r] == nums[r + 1]) r--;
                }
                else if(temp_sum < sum + target) l++;
                else r--;
            }
        }
       }
       return res;
    }
};