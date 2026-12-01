#include <algorithm>
#include <functional>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int count;
    std::cin >> count;
    std::vector<std::pair<int, int>> problems(count);
    for (auto& [deadline, reward] : problems) std::cin >> deadline >> reward;
    std::sort(problems.begin(), problems.end());

    std::priority_queue<int, std::vector<int>, std::greater<int>> rewards;
    long long total = 0;
    for (const auto& [deadline, reward] : problems) {
        rewards.push(reward);
        total += reward;
        if (rewards.size() > static_cast<std::size_t>(deadline)) {
            total -= rewards.top();
            rewards.pop();
        }
    }
    std::cout << total << '\n';
}
