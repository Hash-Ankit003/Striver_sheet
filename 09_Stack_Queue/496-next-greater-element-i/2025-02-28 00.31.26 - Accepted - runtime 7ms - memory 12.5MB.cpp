class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int>ans;
        stack<int>st;
        for(int i=nums2.size()-1;i>=0;i--){
            while(!st.empty() && st.top()<=nums2[i]){
            st.pop();
            }

            if(st.empty()){
                ans.push_back(-1);
            }
            else{
                ans.push_back(st.top());
            }
            st.push(nums2[i]);
        }
        vector<int>ans1;
        reverse(nums2.begin(), nums2.end());
         for(int i=0;i<nums1.size();i++){
          auto it = find(nums2.begin(), nums2.end(), nums1[i]);
           if (it != nums2.end()) {
               int p=-1;
               p=(it - nums2.begin());
               ans1.push_back(ans[p]); 
          } }
    return ans1;
}
};