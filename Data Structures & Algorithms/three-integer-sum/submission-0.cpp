class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> res;
        int n = nums.size();

        for(int i = 0 ; i<n-2;i++){
            if(i > 0 && nums[i]==nums[i-1]){
                continue;
            }

            int low = i+1;
            int high = nums.size()-1;
            int value = -1*nums[i];
            while(low < high){
                int sum  = nums[low] + nums[high];
                if(sum == value){
                    res.push_back({nums[i],nums[low],nums[high]});

                    while(low<high && nums[low] == nums[low+1]){low++;}
                    while(low<high && nums[high] == nums[high-1]){high--;}

                    low++;
                    high--;
                }
                else if(sum < value){
                    low++;
                }
                else{
                    high--;
                }
            }
        }
        return res;
        
    }
};
