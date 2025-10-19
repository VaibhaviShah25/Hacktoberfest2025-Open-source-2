class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       unordered_map<int,int> h;
       vector<int> res;
       for(int i=0; i<nums.size(); i++){
        int diff = target - nums[i];
        if(h.find(diff) != h.end()){
            res.push_back(h[diff]);
            res.push_back(i);
            break;
        }
        else{
            h[nums[i]] = i;
        }
       }
       return res; 
    }
};
