class Solution {
public:

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>>mp(numCourses);
        
        vector<int> indegree(numCourses, 0);
       for(int i=0;i<prerequisites.size();i++)
        {
            mp[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
   
        for(int i=0;i<numCourses;i++)
        {
        for(auto it:mp[i])
        {
            indegree[it]++;
        }
        }
        queue<int>q;
        for(int i=0;i<numCourses;i++)
        {
            if(indegree[i]==0)
            {
                q.push(i);
            }
        }
        int count=0;
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            count++;
            for(auto it:mp[node])
            {
                indegree[it]--;
                if(indegree[it]==0)
            {
                q.push(it);
            }
            }
            
        }
        if(count==numCourses)
        {
            return true;
        }
        else{
            return false;
        }
    }
};
