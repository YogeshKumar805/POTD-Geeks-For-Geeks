class Solution {
  public:
    int subarrayRanges(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        long long ans = 0;

        // Contribution of maximum elements
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || arr[st.top()] <= arr[i])) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                ans += 1LL * arr[mid] * (mid - left) * (right - mid);
            }
            if (i < n) st.push(i);
        }

        // Contribution of minimum elements
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || arr[st.top()] >= arr[i])) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                ans -= 1LL * arr[mid] * (mid - left) * (right - mid);
            }

            if (i < n) st.push(i);
        }
        return (int)ans;
    }
};
