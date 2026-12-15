class Solution {
public:
    int climbStairs(int n) {
        int ans;
        if(n==1)   return 1;
        else  if(n==2)  return 2; 
        else{
          int i= 1;
          int j=2;
          for(int k =3;k<=n;k++){
          ans = i+j;
          i=j;
          j=ans;
        }
        }
        return ans;    
    }
};
