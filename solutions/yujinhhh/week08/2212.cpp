#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> sensor(n);
    for (int& position : sensor) {
        std::cin >> position;
    }
    std::sort(sensor.begin(), sensor.end());

    std::vector<int> gaps;
    for (int i = 1; i < n; i++) {
        gaps.push_back(sensor[i] - sensor[i - 1]);
    }
    std::sort(gaps.begin(), gaps.end());

    int total = 0;
    for (int i = 0; i < n - k; i++) {
        total += gaps[i];
    }
    std::cout << total << '\n';
}
