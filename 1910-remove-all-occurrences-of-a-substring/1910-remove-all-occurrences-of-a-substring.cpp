class Solution {
public:
    string removeOccurrences(string s, string part) {
        string ans="";
        int part_len=part.size();

        for(char ch:s){
            ans.push_back(ch);

            if(ans.size()>=part_len && ans.substr(ans.size()-part_len)==part){
                ans.erase(ans.size()-part_len);
            }
        }

        return ans;
    }
};