class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        unordered_map<char,int>m;
        string one="qwertyuiopQWERTYUIOP";
        string two="asdfghjklSDFGHJKLA";
        string three="zxcvbnmZXCVBNM";
        for (char &ch:one) m[ch]=1;
        for (char &ch:two) m[ch]=2;
        for (char &ch:three) m[ch]=3;
        vector<string> result;
        for (string &str:words){
            int check=m[str[0]];
            bool flag=false;
            for (char &ch:str){
                if (m[ch]!=check){
                    flag=true;
                    break;
                }
            }
            if (!flag)
                result.push_back(str);
        }
        return result;
    }
};