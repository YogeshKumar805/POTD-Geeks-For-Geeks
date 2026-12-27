class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        // code here
        vector<int> ans(n);
        int i;
        
        for(i=1;i<n-1;i++)
        {
            if(n-i-1<=(r-l) && i<=(r-l))
            {
                break;
            }
        }
        ans[i]=r;
        int temp=r;
        for(int j=i-1;j>=0;j--)
        {
            if(temp<l) return {-1};
            ans[j]=--temp;
        }
        for(int j=i+1;j<n;j++)
        {
            if(temp<l) return {-1};
            ans[j]=--r;
        }
        return ans;
    }
};
