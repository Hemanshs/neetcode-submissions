class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen;
        int maxcons=0;
        for(auto num:nums)
        {
            seen.insert(num);
        }
        for(auto num:nums)
        {
            if(seen.find(num - 1) == seen.end())
            {
                int cons=1;
                for(int i=1;i<nums.size();i++)
                {
                    if(seen.find(num + i) != seen.end())
                    {
                        cons++;
                       
                    }
                    else
                    {
                        break;
                    }
               
                    
                        
                }
                maxcons=max(maxcons,cons);
            }
        }
        return maxcons;
    }
};
