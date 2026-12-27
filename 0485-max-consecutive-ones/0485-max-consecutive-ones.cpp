class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {

        int count1 = 0;
        int count2 = 0;

        for(auto it: nums){
            if(it == 1){
                count1++;
                count2 = max(count1 , count2);
            }
            else{
                count1 =0;
            }
        }

        return count2;
        
    }
};