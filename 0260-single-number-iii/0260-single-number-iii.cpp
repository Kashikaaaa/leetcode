class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long xore =0;
        vector<int> ans;
        for(int i =0;i<nums.size();i++){
            xore= xore^nums[i];
        }
        long long mask = xore &(-xore);
        int a=0;
        int b=0;
        for(int i =0;i<nums.size();i++){
            if((nums[i] & mask)==0){
                a=a^nums[i];

            }
            else{
                b=b^nums[i];
            }
        }
        ans.push_back(a);
        ans.push_back(b);
        return ans;

    }
};