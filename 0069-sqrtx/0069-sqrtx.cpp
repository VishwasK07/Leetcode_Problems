class Solution {
public:
    int mySqrt(int x) {
        int st = 0;
        int end = x/2;
        if(x < 2){
            return x;
        }
        while(st<= end){
            long long mid = st+(end-st)/2;
            long long square = mid * mid;
            if(square == x){
                return mid;
            }
            else if(square < x){
                st = mid+1;
            }
            else{
                end = mid-1;
            }
            
        }
        return end;
    }
};