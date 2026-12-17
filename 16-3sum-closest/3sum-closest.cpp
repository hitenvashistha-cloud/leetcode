class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        int mx = INT_MAX;
        int res = 0;

        for(int i = 0; i < n-2; i++){
            int j = i+1;
            int k = n-1;

            while(j < k){
                int sum = nums[i] + nums[j] + nums[k];
                int diff = abs(sum - target);

                // Update minimum difference and res
                if(sum == target){
                        return sum ;
                }else if(sum < target){
                    if(diff < mx){
                        mx = diff;
                        res = sum;
                    }
                    j++;
                }else{
                     if(diff < mx){
                        mx = diff;
                        res = sum;
                    }
                    k--;
                }
            
            }
        }
        return res;
    }
};