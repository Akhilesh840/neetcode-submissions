class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int ,int >fre;

        for (int i=0;i<nums.size();i++){
            fre[nums[i]]++;
        } 
        vector<pair<int,int>> vec;
       
         for (const auto& [name, frequency] : fre) {
             vec.push_back({frequency,name});
            
        }
        sort(vec.begin(),vec.end(),greater<>());
        vector<int>ans;
        for(int i=0;i<k;i++){
            ans.push_back(vec[i].second);
        }
        return ans;
    }
};
