class Solution {
public:
    string removeKdigits(string num, int k) {
        int n=num.size();
        stack<char> st;
        string result="";

        for(int i=0; i<n; i++){
            while(!st.empty() && k>0 && st.top()-'0'> num[i]-'0'){
                st.pop();
                k--;
            }
            st.push(num[i]);
            
        }
        while(k>0){
            st.pop();
            k--;
        }
        if(st.empty()){
            return "0";
        }
        while(!st.empty()){
            result+=st.top();
            st.pop();
        }
        
        reverse(result.begin(), result.end());

        //this modification is for the test case "10"
        int i=0;
        while(i<result.size() && result[i]=='0'){
            i++;
        }
        result=result.substr(i);
        if(result.empty()){
            return "0";
        }
        return result;
    }
};