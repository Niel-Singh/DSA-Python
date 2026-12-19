class Solution {
public:
    int addDigits(int num) {
        if (num<=9){
            return num;
        }
        int sum=0, r=0, t=num;
        for(int i=1;i!=0;i++){
            for (sum =0;(num>0);num/=10){
                r=num%10;
                sum+=r;
            }
            if (sum<=9){
                return sum;
            }
            else{
                num=sum;
            }
        }
        return sum;
    }
};