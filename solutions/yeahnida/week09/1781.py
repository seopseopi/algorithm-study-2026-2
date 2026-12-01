import sys
import heapq

input = sys.stdin.readline

N = int(input())
problems = []

# 마감일과 컵라면 수 입력
for _ in range(N):
    d, c = map(int, input().split())
    problems.append((d, c))

# 마감일 기준 오름차순 정렬
problems.sort()

# 최소 힙 생성
heap = []

for d, c in problems:
    # 현재 문제의 컵라면 수 추가
    heapq.heappush(heap, c)

    # 선택한 문제 수가 마감일을 초과하면
    # 보상이 가장 작은 문제 제거
    if len(heap) > d:
        heapq.heappop(heap)

# 받을 수 있는 컵라면 수의 최댓값 출력
print(sum(heap))