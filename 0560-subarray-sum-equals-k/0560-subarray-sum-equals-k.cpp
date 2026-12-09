class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count=0;
        vector<int> prefix(nums.size());
        prefix[0] = nums[0];
        if(nums.empty()) return 0;
        for(int i=1; i<nums.size(); i++){
            prefix[i] = prefix[i-1] + nums[i];
        }
        for(int j=0; j<nums.size(); j++){
            for(int i=0; i<=j; i++){
                int sum;
                if(i==0){
                    sum = prefix[j];
                }
                else{
                    sum = prefix[j] - prefix[i-1];
                }
                if( sum == k){
                    count++;
                }
            }
        }             
     return count;
    }
};