class Solution {
public:
    long long specialTriplets(vector<int>& nums) {
        long long MOD=1e9+7;
        unordered_map<long long,long long> leftCount, rightCount;

      
        for(int i = 0; i < nums.size(); i++){
            rightCount[nums[i]]++;
        }

        long long answer = 0;

      
        for(int j = 0; j < nums.size(); j++){

            
            rightCount[nums[j]]--;

            long long target = nums[j] * 2LL;

           
            long long leftMatches = leftCount[target];
            long long rightMatches = rightCount[target];

         
            answer += leftMatches * rightMatches;

         
            leftCount[nums[j]]++;
        }

        return answer%MOD;
    }
};
