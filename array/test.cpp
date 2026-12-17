class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int> me;
        for(int i = 0 ; i < nums.size(); i++){
            me[nums[i]]++;
        } 
        int max_occurance = me[0];
        int max_ele = 0;
        for(const auto& [element, count] : me){
            if(count > max_occurance){
                max_ele = element;
                max_occurance = count;
            }
        }
        return max_ele;
    }
};