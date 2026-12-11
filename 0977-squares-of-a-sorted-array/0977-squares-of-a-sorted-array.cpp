class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        // int n = nums.size();
        vector<int>neg, pos;
        for(int i =0;i<nums.size();i++){
            if(nums[i] < 0) neg.push_back(nums[i]);
            else pos.push_back(nums[i]);
        }
        if(neg.size() == 0){
            for(int i = 0;i<nums.size(); i++){
                pos[i] = pos[i]*pos[i];
            }
            return pos;
        }

        if(pos.size() == 0){
            for(int i = 0;i<nums.size(); i++){
                neg[i] = neg[i]*neg[i];
            }
            reverse(neg.begin(), neg.end());
            return neg;
        }

        int i = 0 ,j =0, k = 0, n = neg.size(), m = pos.size();
        vector<int>res(n+m);
        for(int i=0; i<n;i++){
            neg[i] = neg[i]*neg[i];
        }
        reverse(neg.begin(), neg.end());
         for(int i=0; i<m;i++){
            pos[i] = pos[i]*pos[i];
        }

        while(j < n && k < m){
            if(neg[j] <= pos[k]){
                 res[i++] = neg[j++];
            }
            else {
                res[i++] =  pos[k++];
            }
        }
        while( j < n)res[i++] = neg[j++];
        while( k < m) res[i++] = pos[k++];
        return res;
    }
};