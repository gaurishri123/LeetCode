class Solution {

public:

    int rectangleArea(vector<int>& nums, int n){
        int maxArea=0;
        stack<int> st;
        for(int i=0; i<n; i++){
            while(!st.empty() && nums[st.top()]>nums[i]){
                int element=nums[st.top()];
                st.pop();
                int nse=i;
                int pse=st.empty()? -1: st.top();
                int area=element*(nse-pse-1);
                maxArea=max(maxArea, area);


            }
            st.push(i);
        }    
        while(!st.empty()){
            int element=nums[st.top()];
            st.pop();
            int nse=n;
            int pse=st.empty()?-1: st.top();
            int area=element*(nse-pse-1);
            maxArea=max(maxArea, area);
        }
        
        return maxArea;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>> pSum(n,vector<int>(m,0));
        int maxArea=0;

        for(int j=0; j<m; j++){
            int sum=0;
            for(int i=0; i<n; i++){
                
                if(matrix[i][j]=='0'){
                    sum=0;
                }
                else{
                    sum++;
                }
                pSum[i][j]=sum;
            }
        }
        for(int i=0; i<n; i++){
            maxArea=max(maxArea,rectangleArea(pSum[i],m));
        }
        return maxArea;
    }
};