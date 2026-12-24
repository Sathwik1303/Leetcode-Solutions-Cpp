class Solution {
public:
    int countDigits(int num) {
        int count=0,sin,check=num;
        while (num>0) {
            sin=num%10;
            if (check%sin==0)
                count++;
            num=num/10;
        }
        return count;
    }
};