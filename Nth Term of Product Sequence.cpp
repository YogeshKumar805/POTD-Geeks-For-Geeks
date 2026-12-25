class Solution {
  public:
    int findNthTerm(int n, vector<int>& arr) {
        const long long MOD = 1e9 + 7;
        int k = arr.size();
        if (n < k) return arr[n] % MOD;

        // Store the sliding window of the last k terms
        deque<long long> dq;
        for (int x : arr) {
            dq.push_back(x % MOD);
        }

        int old = 0;        // Remaining precomputed suffix products in dq
        long long pre = 1;  // Running product of newly added terms

        for (int i = k; i <= n; i++) {
            // Every k steps, convert the current k raw elements into suffix products
            if (old == 0) {
                for (int j = k - 2; j >= 0; j--) {
                    dq[j] = (dq[j] * dq[j + 1]) % MOD;
                }
                old = k;
                pre = 1;
            }

            // Product of previous k terms = (suffix product of old window) * (prefix product of new terms)
            long long term = (dq.front() * pre) % MOD;

            dq.pop_front();
            old--;

            dq.push_back(term);
            pre = (pre * term) % MOD;
        }

        return dq.back();
    }
};  

