class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int>ans1(n,n);
        vector<int>ans2(n,-1);
            stack<int>st1;
            stack<int>st2;

//next minimum
            for(int i =n-1;i<=0;i--){
                while(!st1.empty() && heights[i]>= heights[st1.top()]){
                    st1.pop();
                }
                if(!st1.empty()){
                    ans1[i]= st1.top();
                }
                st1.push(i);
            }

//previous smaller
for(int i =0;i<n;i++){

                while(!st2.empty() && heights[i]<= heights[st2.top()]){
                    st2.pop();
                }
                if(!st2.empty()){
                    ans2[i]= st2.top(); 
                }
                st2.push(i);
}
    

   int mx=0;

    for(int i =0;i<n;i++){
        int width = ans1[i]- ans2[i]-1;

        int area= heights[i]*width;
        mx= max(mx, area);
    }
    return mx;

    }
};


