class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
          int n=arr.size();
        stack<int> st;
        vector<int> ple(n,-1);
        vector<int> nle(n,n);
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(!st.empty()){
                ple[i]=st.top();
            }
            st.push(i);
        }
        while(!st.empty()){
            st.pop();
        }
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            if(!st.empty()){
                nle[i]=st.top();
            }
            st.push(i);
        }
        long long total=0;
        const int MOD=1e9+7;
        for(int i=0;i<n;i++){
            long long contribution=(long long)(i-ple[i])*(nle[i]-i)%MOD;
            total=(total+ contribution*arr[i])%MOD;
        }
        return total;
    }
};