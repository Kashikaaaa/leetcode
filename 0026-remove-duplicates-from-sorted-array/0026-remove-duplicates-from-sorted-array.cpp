class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i =0;
        int j =1;
        int cnt =1;

        while(i<nums.size() && j<nums.size()){
            if(nums[i]==nums[j]){
                j++;
            }
            else{
                i= i+1;
                nums[i]=nums[j];
                cnt++;
            }

        }
        return cnt;

    }
};