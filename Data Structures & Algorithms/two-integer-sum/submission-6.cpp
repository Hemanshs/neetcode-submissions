class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    
        if(nums.size()==0)
        {
            return {};
        }
        int l=0;
        
        vector<int>answer;
        for(;l<nums.size()-1;l++)
        {
            int r=l+1;
            while(r<nums.size())
            {
            if(l!=r &&abs(nums[l]+nums[r])==abs(target))
            {
                answer.push_back(l);
                answer.push_back(r);
                return answer;
            }
            r++;
            }

        }
        return {};
    }
};
