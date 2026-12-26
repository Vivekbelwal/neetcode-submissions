class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> map {};
        for(int i {};i<nums.size();i++){
            if(i==0){
                map[nums[i]]=i;
                continue;
            }
            if(map.find(target-nums[i])!=map.end()){
                return vector<int>{map[target-nums[i]],i};
            }
            map[nums[i]]=i;
        }
        return {-1,-1};
    }
};
