#include <bits/stdc++.h>
using namespace std;

int main() {
    // 46. Priority queue (max heap)
    priority_queue<int> pq;
    pq.push(3); pq.push(1); pq.push(5);
    cout << pq.top() << "\n";

    // 47. Min heap
    priority_queue<int, vector<int>, greater<int>> minpq;
    minpq.push(3); minpq.push(1);
    cout << minpq.top() << "\n";

    // 48. GCD
    cout << __gcd(12, 18);
}
