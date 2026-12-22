class Solution {
public:
    int minTaps(int n, vector<int>& ranges) { 
    int count=0;
    int curr =0;
    int max_cvg=0;

while(curr<n){
    max_cvg= curr;

for(int i =0;i<=n;i++){
            int left = i- ranges[i];
            int right = i+ ranges[i];
if(left <= curr && right>curr){
    max_cvg= max(max_cvg, right);

            }
        }
if(curr == max_cvg){
    return -1;
}

curr= max_cvg;
count++;
        }

        return count;
    }
};