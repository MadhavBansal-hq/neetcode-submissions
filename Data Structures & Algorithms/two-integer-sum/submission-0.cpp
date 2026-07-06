class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> dict;
        for(int i; i<nums.size();i++){
            if (dict[nums[i]]){
                return {dict[nums[i]]-1,i};
            }
            dict[target-nums[i]]=i+1;
        }
        return {0,0};
    }
};
