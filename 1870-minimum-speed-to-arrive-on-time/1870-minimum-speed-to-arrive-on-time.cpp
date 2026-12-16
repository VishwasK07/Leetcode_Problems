class Solution {
public:
    int minSpeedOnTime(vector<int>& dist, double hour) {
        int n = dist.size();
        if(hour <= n-1){
            return -1;
        }
        int low = 1;
        int high = 10000000;
        int result = -1;
        while(low <= high){
            int mid = low+(high-low)/2;
            double time = 0;
            for(int i=0;i<n;i++){
                if(i==n-1){
                    time += (double)dist[i]/mid;
                }
                else{
                    time+=ceil((double)dist[i]/mid);
                }
            }
            if(time <= hour){
                result = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return result;
        
    }
};