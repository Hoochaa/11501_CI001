# Code Review Report: UVa 10057 - A Mid-Summer Night's Dream

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 10057
- **Problem Title:** A Mid-Summer Night's Dream
- **Problem Link:** https://onlinejudge.org/external/100/10057.pdf
- **Language / Version:** C++
- **Submission Result:** Wrong Answer（共提交 4 次，2026-11-24）
- **Source Code (Initial/Fail):** [src/s1151536-UVa10057_fail.cpp](./src/s1151536-UVa10057_fail.cpp)（Wrong Answer）
- **Source Code (Final/Accepted):** [src/s1151536-UVa10057.cpp](./src/s1151536-UVa10057.cpp)（最新一次提交，尚未 AC）
- **Review Date:** 2026-12-30

## 2. Problem Statement in My Own Words

> ✍️ **TODO（請用自己的話完成）**：輸入是什麼？輸出是什麼？主要規則與限制？核心任務？（不要複製原題）

## 3. Thinking Logic and Solution Strategy

### Initial Thoughts

> ✍️ **TODO（請用自己的話完成）**：第一個想法是什麼？一開始注意到哪些困難？為什麼初版不夠？

### Final Strategy

> ✍️ **TODO（請用自己的話完成）**：最後用了什麼方法？為什麼可行？考慮了哪些邊界情況？

### Complexity Analysis

- **Time Complexity:**
- **Space Complexity:**

> ✍️ **TODO（請用自己的話完成）**：說明為何符合題目限制。

## 4. Pseudocode

> ✍️ **TODO（請用自己的話完成）**：依照你的最終程式寫出主要步驟。

```text
START
1.
2.
3.
END
```

## 5. Fail Code vs Correct Code

### Fail Code

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	while(cin >> n){
		vector<int> vec(n, 0);
		for (int i=0; i<n; i++)cin >> vec[i];
		sort(vec.begin(), vec.end());
		int A=0;
		if(vec.size()%2==0)A=vec[vec.size()/2-1];
		else A=vec[vec.size()/2];
		int num=0;
		for (int i=0; i<vec.size(); i++){
			if(vec[i] == A)num++;
		}
		int possibility = 0;
		if(vec.size()%2==0){
			if(vec[vec.size()/2] == vec[vec.size()/2-1]){
				possibility = num-1;
			}else{
				possibility = vec[vec.size()/2] - vec[vec.size()/2-1];
			}
		}else{
			possibility = 1;
		}
		cout << A << " " << num << " " << possibility << endl;
	}
	return 0;
}
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- 偶數個數時，所有在 [左中位數, 右中位數] 之間的整數都是合法的 A：
   1. 第二個輸出要數「輸入中有幾個數落在這個區間內」，程式只數了等於左中位數的個數。
   2. 第三個輸出是區間內的整數個數 `右 − 左 + 1`，程式少了 +1。

### Latest Code（尚未 AC）

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	while(cin >> n){
		vector<int> vec(n, 0);
		for (int i=0; i<n; i++)cin >> vec[i];
		sort(vec.begin(), vec.end());
		int A=0;
		if(vec.size()%2==0)A=vec[vec.size()/2-1];
		else A=vec[vec.size()/2];
		int num=0;
		for (int i=0; i<vec.size(); i++){
			if(vec[i] == A)num++;
		}
		int possibility = 0;
		if(vec.size()%2==0){
			if(vec[vec.size()/2] == vec[vec.size()/2-1]){
				possibility = 1;
			}else{
				possibility = vec[vec.size()/2] - vec[vec.size()/2-1];
			}
		}else{
			possibility = 1;
		}
		cout << A << " " << num << " " << possibility << endl;
	}
	return 0;
}
```

**How to fix（AI 診斷，請讀懂後改寫成自己的話）:**

- **尚未 AC。** 修正方向（AI 建議，請自行實作後重新提交）：設 lo = 左中位數、hi = 右中位數（奇數時兩者相同），輸出 `lo`、`輸入中介於 [lo, hi] 的個數`、`hi − lo + 1`。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | 2<br>10<br>10<br>4<br>1<br>2<br>2<br>4 | 10 2 1<br>2 2 1 | 10 2 1<br>2 2 1 | 題目範例 |
| Edge | 2<br>1<br>5 | 1 2 5 | 1 1 4 | 兩個中位數不同 |

⚠️ 有 1 筆測試的實際結果與預期不符，詳見第 5 節診斷。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Latest / To-do |
|---|---|---|
| Logic | possibility = num-1 | possibility = 1（相同時） |
| Edge Cases | 區間計數錯 | 仍只算等於 lo |
| Output Handling | 同 | 同 |
| Complexity | O(n log n) | O(n log n) |
| Code Quality | 同 | 同 |

### Reflection

- **Root cause:**
- **Lesson learned:**
- **Next action:**

> ✍️ **TODO（請用自己的話完成）**：根據上面的診斷，寫下你自己的反思。

## 8. AI Usage Disclaimer

- AI tools, if used, were used only to support learning, such as clarifying concepts or reviewing explanations.
- I independently understood, verified, and completed the solution and reflection in this report.

### AI Usage Record

| Problem ID / Title | AI Tool Used | How It Was Used | Verification Performed Independently |
|---|---|---|---|
| UVa 10057 / A Mid-Summer Night's Dream | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
