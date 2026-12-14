using ll = long long;
class Solution {
    ll n;
    vector<int> order;

public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        n = tasks.size();
        vector<vector<int>> tasksQueue = tasks;
        for (int i = 0; i < n; i++) {
            tasksQueue[i].push_back(i);
        }
        sort(begin(tasksQueue), end(tasksQueue), [&](auto& a, auto& b) {
            if (a[0] == b[0])
                return a[1] < b[1];
            return a[0] < b[0];
        });
        priority_queue<pair<int, int>, vector<pair<int, int>>,greater<pair<int, int>>>pq;
        ll idx = 0, time = 0;
        while (idx < n || !pq.empty()) {
            if (pq.empty() && time < tasksQueue[idx][0]) {
                time = tasksQueue[idx][0];
            }
            while (idx < n && tasksQueue[idx][0] <= time) {
                pq.push({tasksQueue[idx][1], tasksQueue[idx][2]});
                idx += 1;
            }
            auto [processingTime, idx] = pq.top();
            pq.pop();
            order.emplace_back(idx);
            time += processingTime;
        }
        return order;
    }
};