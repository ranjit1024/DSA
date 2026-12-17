class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int> me;
        for(int i = 0 ; i < nums.size(); i++){
            me[nums[i]]++;
        } 
        int max_occurance = me[0];
        int max_ele = 0;
        return max_ele;
    }
};