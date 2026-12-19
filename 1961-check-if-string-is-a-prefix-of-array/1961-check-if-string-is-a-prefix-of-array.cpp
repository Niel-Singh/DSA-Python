class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int count=0,t=0;
        int m = s.size();
        int n = words.size();
        for(int i=0; i < n; i++){
            for(int j=0; j<words[i].length();j++){
                if (s[t]==words[i][j]){
                    count+=1;
                }
                else{
                    return false;
                }
                t+=1;
                if (t>=m){
                    if (count==m && j == (int)words[i].length() - 1){
                    return true;
                    }
                    else{
                        return false;
                    }
                }
            }
            if (t>=m){
                return false;
            }
            if (count==m){
                return true;
            }
        }
        return false;
    }
};