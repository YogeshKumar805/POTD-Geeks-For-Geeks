class Solution {
  public:
    int minSubsets(vector<int> &arr) {
      // code here
      int n = arr.size();
      int result = 0;
      unordered_map<int, int> mpp;

      for (int i = 0; i < n; ++i) {
        mpp[arr[i]]++;
        result = max(result, mpp[arr[i]]);
      }
      return result;
    }
};
