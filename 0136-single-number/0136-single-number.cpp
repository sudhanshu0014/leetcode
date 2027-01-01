class Solution {
public:
    int singleNumber(vector<int>& nums) {

        int temp = 0;

        for(auto it : nums){
            temp^= it;
        }
        return temp;
        
    }
};