class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }

sort(nums.begin(),nums.end());
vector<int>ans;
        for(int i =0;i<n;i++){
            if(mp[nums[i]]>1 ){
                if(i ==0 || nums[i]!= nums[i-1]){
                    ans.push_back(nums[i]);
                }
            }
        }

return ans;
        }
        };


        