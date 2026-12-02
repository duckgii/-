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

## 실행 가이드

처음 보는 분도 그대로 따라 할 수 있게, 실제로 실행한 화면을 단계마다 붙였습니다. 화면은 macOS(Apple clang 21)에서 찍었고, Linux에서도 명령은 같습니다.

### 준비물

| 항목 | 설치 방법 | 확인 명령 |
|:--|:--|:--|
| C++ 컴파일러 | macOS: `xcode-select --install`<br/>Ubuntu: `sudo apt install build-essential` | `c++ --version` |
| Git | macOS는 위 명령에 포함<br/>Ubuntu: `sudo apt install git` | `git --version` |

### 1단계. 코드 받기

저장소 이름이 `-`라서 그대로 받으면 폴더 이름도 `-`가 됩니다. `cd -`는 "이전 폴더로 이동"이라는 뜻이라 헷갈리기 쉬우니, 받을 때 폴더 이름을 `boj`로 정해 줍니다.

```bash
git clone https://github.com/duckgii/-.git boj
cd boj && ls
```

<img src="https://github.com/user-attachments/assets/4e83964b-b363-492f-a8a8-b760e11c6c84" width="720" alt="1단계: 저장소 받기">

문제 번호로 된 `.cpp` 파일들이 보이면 성공입니다.

### 2단계. 컴파일하기

파일 하나가 문제 하나입니다. 문제 번호를 실행 파일 이름으로 씁니다.

```bash
c++ -std=c++17 -O2 -o 2042 2042.cpp
```

아무 메시지 없이 프롬프트가 돌아오면 컴파일이 끝난 것입니다.

### 3단계. 예제 입력으로 실행하기

백준 문제 페이지의 "예제 입력"을 파일로 저장한 뒤 `<`로 넣어 줍니다. 아래 예시는 `examples/2042-1.txt`에 2042번 예제 입력 1을 그대로 붙여 넣은 경우입니다.

```bash
mkdir -p examples
# 문제 페이지의 예제 입력을 복사해 examples/2042-1.txt 로 저장
./2042 < examples/2042-1.txt
```

<img src="https://github.com/user-attachments/assets/6c4ad2bc-f4cb-4953-bdcb-4fa806547eda" width="720" alt="3단계: 2042번 예제 실행">

화면의 출력이 문제 페이지의 "예제 출력"과 같으면 맞게 실행된 것입니다. 파일을 만들지 않고 `./2042`만 실행한 뒤 입력을 직접 쳐도 됩니다. 입력을 다 넣었으면 macOS·Linux에서는 `Ctrl+D`로 입력을 끝냅니다.

### 4단계. 모든 풀이의 예제 실행 결과

2025년 2월까지 올린 13문제를 같은 방법으로 컴파일하고, 문제 페이지에 있는 예제 입력을 전부 넣어 실행했습니다.

| 번호 | 문제 | 예제 결과 | 비고 |
|:--:|:--|:--:|:--|
| 2042 | 구간 합 구하기 | 1/1 일치 | |
| 10999 | 구간 합 구하기 2 | 1/1 일치 | |
| 9426 | 중앙값 측정 | 1/1 일치 | |
| 13460 | 구슬 탈출 2 | 출력 없음 | 파일에 `main`만 있고 풀이가 비어 있습니다 |
| 20055 | 컨베이어 벨트 위의 로봇 | 0/4 | 디버그 출력(`start : .. end : ..`)이 남아 있고 마지막 값도 예제 출력과 다릅니다 |
| 10993 | 별 찍기 - 18 | 4/4 일치 | |
| 16719 | ZOAC | 3/3 일치 | |
| 4779 | 칸토어 집합 | 1/1 일치 | |
| 3967 | 매직 스타 | 1/1 일치 | |
| 15654 | N과 M (5) | 3/3 일치 | |
| 15663 | N과 M (9) | 2/3 일치 | 예제 2에서 같은 수열이 중복으로 나오고 `7 1`, `9 1` 같은 순서가 빠집니다 |
| 22251 | 빌런 호석 | 2/2 일치 | |
| 9465 | 스티커 | 1/1 일치 | |

<details>
<summary>문제별 실행 화면 펼치기 (13개)</summary>

#### 2042 구간 합 구하기
<img src="https://github.com/user-attachments/assets/6c4ad2bc-f4cb-4953-bdcb-4fa806547eda" width="720">

#### 10999 구간 합 구하기 2
<img src="https://github.com/user-attachments/assets/d22b8423-ba94-4e37-bb27-5a271f065f6e" width="720">

#### 9426 중앙값 측정
<img src="https://github.com/user-attachments/assets/91a09384-8497-4dbf-bf8c-d2e644a6a41a" width="720">

#### 13460 구슬 탈출 2
<img src="https://github.com/user-attachments/assets/a22bfa61-ca47-48c8-87ad-41bd052b47eb" width="720">

#### 20055 컨베이어 벨트 위의 로봇
출력이 길어 가운데를 줄였습니다.

<img src="https://github.com/user-attachments/assets/daba7639-510a-469f-a460-c2745b504ce9" width="720">

#### 10993 별 찍기 - 18
<img src="https://github.com/user-attachments/assets/dc8623ec-2f72-4247-a232-b1bd32667bc9" width="720">

#### 16719 ZOAC
<img src="https://github.com/user-attachments/assets/d5035a85-4295-4a0a-ae1c-519ada915312" width="720">

#### 4779 칸토어 집합
<img src="https://github.com/user-attachments/assets/016e1204-1cf1-4008-944b-b87a9efda123" width="720">

#### 3967 매직 스타
<img src="https://github.com/user-attachments/assets/feb7c0a4-675b-4972-9cd3-a2e97ddd6710" width="720">

#### 15654 N과 M (5)
<img src="https://github.com/user-attachments/assets/5f294249-f7ce-4486-be27-bf11d59b8ef1" width="720">

#### 15663 N과 M (9)
<img src="https://github.com/user-attachments/assets/b107408f-204d-4806-92c1-71ff1ff3f66c" width="720">

#### 22251 빌런 호석
<img src="https://github.com/user-attachments/assets/a8142091-f25e-4f3e-b065-afcda780187a" width="720">

#### 9465 스티커
<img src="https://github.com/user-attachments/assets/fd82b90d-297a-4550-a04d-fda7f7a52630" width="720">

</details>

### 5단계. 정리하기

실행 파일은 저장소에 올리지 않는 게 좋습니다. 다 봤으면 지웁니다.

```bash
rm -f 2042 10999 9426 13460 20055 10993 16719 4779 3967 15654 15663 22251 9465
```

### 자주 나는 문제

| 증상 | 원인과 해결 |
|:--|:--|
| `cd -` 를 쳤더니 엉뚱한 폴더로 이동함 | `-`는 "이전 폴더"라는 뜻입니다. 1단계처럼 `boj` 같은 이름으로 받거나 `cd ./-`로 들어갑니다. |
| macOS에서 `xcode-select: error: No developer tools were found` | 컴파일러가 설치되지 않은 상태입니다. `xcode-select --install`을 실행하고 설치가 끝난 뒤 다시 시도합니다. |
