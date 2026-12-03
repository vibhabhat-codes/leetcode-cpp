class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int max_candy =0;

        for (int x: candies){
            if (x>max_candy){
                max_candy=x;
            }
        }
        vector<bool> ans;

        for( int i=0; i<candies.size();i++){
            if(candies[i] + extraCandies >= max_candy) {
                ans.push_back(true);
        }
        else{
            ans.push_back(false);
        }
    }
    return ans;}
};