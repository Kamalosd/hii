#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, x;
        cin >> n >> x;

        int subscriptions;

        if(n % 6 == 0) {
            subscriptions = n / 6;
        } else {
            subscriptions = (n / 6) + 1;
        }

        int cost = subscriptions * x;
        cout << cost << endl;
    }

    return 0;
}
