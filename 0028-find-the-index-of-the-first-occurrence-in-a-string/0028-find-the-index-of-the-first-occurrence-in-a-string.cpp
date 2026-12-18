class Solution {
public:
    int strStr(string haystack, string needle) {
        int c=0,ind=0, m, n;
        m = haystack.size();
        n = needle.size();
        for (int i=0; i<=(m-n);i++){
            for (int j=0;j<n;j++){

                if (needle[j]==haystack[i+j]){
                    c+=1;
                    ind=i;
                }
                else if (c!=0){
                    break;
                }
            }
            if (c==n){
                return ind;
            }
            else{
                c=0;
            }
        }
        return -1;
    }
};