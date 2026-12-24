class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        int n = arr.size();
        int left = 0, ans = 0;
        long long sum = 0;
        deque<int> dq;

        for (int right = 0; right < n; right++) {
            sum += arr[right];

            // Maintain decreasing order in deque
            while (!dq.empty() && arr[dq.back()] <= arr[right]) {
                dq.pop_back();
            }

            dq.push_back(right);

            // Shrink window if required operations exceed k
            while (1LL * arr[dq.front()] * (right - left + 1)
                   - sum > k) {

                if (dq.front() == left) {
                    dq.pop_front();
                }

                sum -= arr[left];
                left++;
            }

            // Update maximum valid window length
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};
