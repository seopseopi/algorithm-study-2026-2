#include <algorithm>
#include <functional>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<std::pair<int, int>> tasks(n);
    for (auto& task : tasks) {
        std::cin >> task.first >> task.second;
    }
    std::sort(tasks.begin(), tasks.end());

    std::priority_queue<int, std::vector<int>, std::greater<int>> rewards;
    long long total = 0;
    for (const auto& task : tasks) {
        int deadline = task.first;
        int reward = task.second;
        rewards.push(reward);
        total += reward;
        if (static_cast<int>(rewards.size()) > deadline) {
            total -= rewards.top();
            rewards.pop();
        }
    }
    std::cout << total << '\n';
}
