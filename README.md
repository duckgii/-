<div align="center">

# 백준 풀이

**BOJ 문제를 C++로 풀어 올리는 저장소**

<a href="https://solved.ac/shin9063"><img src="http://mazassumnida.wtf/api/v2/generate_badge?boj=shin9063" alt="solved.ac shin9063"/></a>

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Baekjoon](https://img.shields.io/badge/BOJ-shin9063-0076C0?style=flat-square)
[![solved.ac](https://img.shields.io/badge/solved.ac-shin9063-17CE3A?style=flat-square)](https://solved.ac/shin9063)

</div>

## 소개

백준 온라인 저지 문제를 C++로 푼 코드를 모아 둡니다. 2024년 12월부터 2025년 2월까지는 시뮬레이션, 백트래킹, 세그먼트 트리 문제를 주로 풀었고, 2026년 12월부터는 하루 한 문제씩 이어서 풀고 있습니다.

## 파일 이름 규칙

| 형식 | 예시 | 설명 |
|:--|:--|:--|
| `{번호}.cpp` | `2042.cpp` | 2025년 2월까지 올린 풀이 |
| `{번호}_{제목}.cpp` | `14502_연구소.cpp` | 2026년 12월부터의 하루 한 문제. 문제 번호, 난이도, 유형, 링크, 날짜를 주석 세 줄로 적은 파일을 먼저 만들고 그 아래에 직접 풀이를 채웁니다. |

새 파일의 첫 세 줄은 이런 모양입니다.

```cpp
// 14502 연구소 (골드 4, BFS)
// https://www.acmicpc.net/problem/14502
// 2026-12-01
```

## 2025년 2월까지의 풀이 (13문제)

| 번호 | 문제 | 난이도 | 유형 |
|:--:|:--|:--:|:--|
| [2042](https://www.acmicpc.net/problem/2042) | 구간 합 구하기 | 골드 1 | 세그먼트 트리 |
| [10999](https://www.acmicpc.net/problem/10999) | 구간 합 구하기 2 | 플래티넘 4 | 세그먼트 트리, 느리게 갱신되는 세그먼트 트리 |
| [9426](https://www.acmicpc.net/problem/9426) | 중앙값 측정 | 플래티넘 5 | 세그먼트 트리 |
| [13460](https://www.acmicpc.net/problem/13460) | 구슬 탈출 2 | 골드 1 | BFS, 시뮬레이션 |
| [20055](https://www.acmicpc.net/problem/20055) | 컨베이어 벨트 위의 로봇 | 골드 5 | 시뮬레이션 |
| [10993](https://www.acmicpc.net/problem/10993) | 별 찍기 - 18 | 골드 3 | 재귀 |
| [16719](https://www.acmicpc.net/problem/16719) | ZOAC | 골드 5 | 재귀, 문자열 |
| [4779](https://www.acmicpc.net/problem/4779) | 칸토어 집합 | 실버 3 | 분할 정복, 재귀 |
| [3967](https://www.acmicpc.net/problem/3967) | 매직 스타 | 골드 5 | 백트래킹 |
| [15654](https://www.acmicpc.net/problem/15654) | N과 M (5) | 실버 3 | 백트래킹 |
| [15663](https://www.acmicpc.net/problem/15663) | N과 M (9) | 실버 2 | 백트래킹 |
| [22251](https://www.acmicpc.net/problem/22251) | 빌런 호석 | 골드 5 | 브루트포스 |
| [9465](https://www.acmicpc.net/problem/9465) | 스티커 | 실버 1 | DP |

2026년 12월 이후 문제는 저장소 루트의 `{번호}_{제목}.cpp` 파일과 [solved.ac 프로필](https://solved.ac/shin9063)에서 볼 수 있습니다.

## 저장소 구조

```
.
├── {번호}.cpp            2025년 2월까지의 풀이
├── {번호}_{제목}.cpp     2026년 12월부터의 하루 한 문제
└── sam/                  함수 호출형(init + 쿼리 함수) 문제 연습 코드
```

## 실행

```bash
g++ -std=c++17 -O2 2042.cpp -o main
./main < input.txt
```
