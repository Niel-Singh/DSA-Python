class Solution {
public:
    bool isPalindrome(int x) {
        long long t = 0;
        int r=0, num=x;
        if (x<0){
            return false;
        }
        else{
            while (x>0){
                r = x % 10;
                t= t*10 +r;
                x/=10;
            }
            return t==num;
            }
        }
    };