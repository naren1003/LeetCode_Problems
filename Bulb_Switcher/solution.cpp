class Solution {
public:
    int bulbSwitch(int n) {
        // vector<int> bulbs(n+1,0);
        // int result = 0;

        // for(int i = 1;i<=n;i++){
        //     int j = i;
        //     do{
        //         bulbs[j] = !bulbs[j];
        //         j+=i;
        //     }while(j<=n);
        // }

        // for(int i = 1;i<=n;i++){
        //     if(bulbs[i] == 1) result++;
        // }

        // return result;
        // too much effort for a simple code... i spent like 30 mins for this logic and for optimization
        return sqrt(n);
    }
};