class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        

       map <array<int,26>,vector<string>> group;

        for (int i=0;i<strs.size();i++){
            array<int, 26> val = {0};
            string word= strs[i];

            for(int j=0;j<word.size();j++){
                val[word[j] -'a']++;  
            }
            group[val].push_back(word);

        }
        vector<vector<string>> final;
       for (auto& [key, val] : group) {
            final.push_back(val);
        }
    return final;
    }
};
