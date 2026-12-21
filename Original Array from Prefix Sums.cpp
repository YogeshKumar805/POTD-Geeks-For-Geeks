class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        // code here
        int ans=presum[0];
        int prev;
        int n=presum.size();
        for(int i=1;i<n;i++){
            prev=presum[i];
            presum[i]=presum[i]-ans;
            ans=prev;
        }
        return presum;
    }
};
