class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>st;
        for(string s: operations){
            if(isdigit(s[0])||s[0]=='-'){
                st.push(stoi(s));
            }
            else if(s=="+"){
                int a=st.top();
                st.pop();
                int b=st.top();
                st.pop();
                int c=a+b;
                st.push(b);
                st.push(a);
                st.push(c);
            }
            else if(s=="C"){
                st.pop();
            }
            else if(s=="D"){
                int a=st.top();
                st.pop();
                int c=a*2;
                st.push(a);
                st.push(c);
            }
        }
        int sum=0;
        while(!st.empty()){
            sum+=st.top();
            st.pop();
        }
        return sum;

    }
};