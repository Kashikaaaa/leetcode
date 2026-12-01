class Solution {
public:
    int candy(vector<int>& ratings) {
        vector<int> left(ratings.size(),1);
        int n=ratings.size();
        left[0]=1;
        for(int i =1;i<ratings.size();i++){
            if(ratings[i]>ratings[i-1]){
               left[i]= left[i-1]+1;

            }
            else{
                left[i]=1;
            }

        }
        int curr = 1;
        int sum = 0;

        // Right to left traversal
        for(int i = n-1; i >= 0; i--) {

            if(i < n-1 && ratings[i] > ratings[i+1]) {
                curr++;
            }
            else {
                curr = 1;
            }

            sum += max(curr, left[i]);
        }
        return sum;
    }
};