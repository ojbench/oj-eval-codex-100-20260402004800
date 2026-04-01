#include <bits/stdc++.h>
using namespace std;

static inline unsigned long long isqrt_ull(unsigned long long x) {
    unsigned long long r = sqrtl((long double)x);
    while ((r+1) * (r+1) <= x) ++r;
    while (r * r > x) --r;
    return r;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    if (!(cin >> m)) return 0;
    for (int i = 0; i < m; ++i) {
        unsigned long long n;
        cin >> n;
        if (n <= 1) {
            cout << 0 << '\n';
            continue;
        }

        unsigned long long sum = 1; // 1 is a proper divisor for n>1
        unsigned long long lim = isqrt_ull(n);
        for (unsigned long long d = 2; d <= lim; ++d) {
            if (n % d == 0) {
                unsigned long long q = n / d;
                if (q == d) {
                    sum += d; // perfect square root counted once
                } else {
                    sum += d;
                    if (q != n) sum += q; // avoid adding n itself if d==1 (but d>=2 here)
                }
                if (sum > n) {
                    // Early break: cannot be perfect if sum already exceeds n
                    // optional micro-optimization
                }
            }
        }
        cout << (sum == n ? 1 : 0) << '\n';
    }
    return 0;
}

