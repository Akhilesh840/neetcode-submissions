class Solution {
public:

    string encode(vector<string>& strs) {
        string final;
        for(string s: strs){
            final=final+ to_string(s.length())+"#"+ s;
        }
       return final;
    }

    vector<string> decode(string s) {
        vector<string> final;
       
        int i=0;
        int len;
        while(i<s.size()){
            int j=i;
            while(s[j]!='#'){
                j++;
            }
            len=stoi(s.substr(i,j-i));
            final.push_back(s.substr(j+1,len));
            i=j+1+len;
        }
        return final;
    }
};
