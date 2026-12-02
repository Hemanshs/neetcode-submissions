class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       
       sort(nums.begin(),nums.end());
       set<vector<int>>ans;
        int n=nums.size();
        
            for(int i=0;i<n-2;i++){
                if(i>0 && nums[i]==nums[i-1])
                {
                    continue;
                }
            unordered_map<int,int> answer;
            for (int j=i+1;j<n;j++)
            {
            
                int complement=-(nums[i]+nums[j]);
                auto it=answer.find(complement);
                if(it!=answer.end())
                {
                ans.insert({nums[i],nums[j],it->first});
                
                }
                answer[nums[j]]=j;
                
            }
            }

            
        
        return vector<vector<int>>(ans.begin(), ans.end());
    }
};
