class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count=0;
        int n=nums.size();
        vector<int> preSum(n,0);

        unordered_map<int,int> m;

        preSum[0]=nums[0];
        for(int i=1;i<n;i++){
            preSum[i]=preSum[i-1]+nums[i];
        }

        for(int i=0;i<n;i++){
            if(preSum[i]==k)    count++;

            int val=preSum[i]-k;

            if(m.find(val)!=m.end()){
                count+=m[val];
            }

            if(m.find(preSum[i])==m.end()){
                m[preSum[i]]=0;
            }
            m[preSum[i]]++;
        }
        return count;
    }
};