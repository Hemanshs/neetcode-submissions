class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int>answer;
        vector<int> finalAnswer;
        for(int i=0;i<nums.size();i++)
        {
            answer[nums[i]]++;
            
        }
     priority_queue<pair<int, int>> maxHeap;
     
        for(auto it:answer)
        {
    
            maxHeap.push({it.second,it.first});
        }
        for(int i=0;i<k;i++)
        {
            finalAnswer.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return finalAnswer;
    }
};
