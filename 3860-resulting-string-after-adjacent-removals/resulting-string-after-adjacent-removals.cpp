class Solution {
public:
    string resultingString(string s) {
        string ans="";
        for(char c:s){
            if(!ans.empty() && ((ans.back()-'a'+1)%26==c-'a'|| (ans.back()-'a')==(c-'a'+1)%26)){
                ans.pop_back();
            }
            else ans.push_back(c);
        }
        return ans;
    }
};