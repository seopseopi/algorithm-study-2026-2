// BOJ 1781 컵라면 (Gold II)
// 정렬 + 탐욕적 알고리즘 + 우선순위 큐(최소 힙)
// 시간 복잡도: O(N log N)

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<pair<int, int>> problems(n);  // {마감일, 컵라면 수}
    for (auto& p : problems) cin >> p.first >> p.second;

    // 마감일 오름차순 (마감일이 같으면 보상 오름차순)
    sort(problems.begin(), problems.end());

    // 현재 풀기로 선택한 문제들의 보상 (가장 작은 보상이 top)
    priority_queue<int, vector<int>, greater<int>> chosen;

    for (const auto& [deadline, reward] : problems) {
        chosen.push(reward);
        // 선택한 문제 수가 마감일을 넘으면 하루에 하나씩 풀 수 없으므로
        // 보상이 가장 작은 문제를 포기
        if ((int)chosen.size() > deadline) chosen.pop();
    }

    // 남은 문제의 보상 합 (최대 200,000 x 32,768 이므로 long long)
    long long total = 0;
    while (!chosen.empty()) {
        total += chosen.top();
        chosen.pop();
    }

    cout << total << '\n';
    return 0;
}
