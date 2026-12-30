class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        vector<int> arr;
        int len = nums.size();
        k=k%len;
        
        if(len ==0 || k ==0) return;

        for(int i=k ; i>0 ;i--){
            arr.push_back(nums[len -i]);
        }
        for(int i = len -1 ;i>=0;i--){

            if(i>k-1){
            nums[i] = nums[i-k];
            }
            else{
                nums[i] = arr[i];
            }
        }
        
        
    }
};