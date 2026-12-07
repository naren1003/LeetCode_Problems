class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1){
            if(hamsters[0] == 'H') return -1;
        }
        int result = 0;
        int i = 0;
        while(i<n){
            if(hamsters[i] == 'H'){
                if(i-1 >= 0 && hamsters[i-1] == 'F'){
                    i++;
                    continue;
                }
                else if(i+1 < n && hamsters[i+1] == '.'){
                    hamsters[i+1] = 'F';
                    result++;
                    i++;
                }
                else if(i-1>=0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = 'F';
                    result++;
                }
                else return -1;
            }
            i++;
        }

        return result;
    }
};