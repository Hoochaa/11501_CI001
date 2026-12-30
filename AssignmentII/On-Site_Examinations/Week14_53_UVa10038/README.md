# Code Review Report: UVa 10038 - Jolly Jumpers

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 10038
- **Problem Title:** Jolly Jumpers
- **Problem Link:** https://onlinejudge.org/external/100/10038.pdf
- **Language / Version:** C++
- **Submission Result:** Wrong Answer（共提交 4 次，2026-12-08）
- **Source Code (Initial/Fail):** [src/s1151536-UVa10038_fail.cpp](./src/s1151536-UVa10038_fail.cpp)（Wrong Answer）
- **Source Code (Final/Accepted):** [src/s1151536-UVa10038.cpp](./src/s1151536-UVa10038.cpp)（最新一次提交，尚未 AC）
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
	string s;
	while(getline(cin, s)){
		stringstream ss(s);
		vector<int> vec;
		int x;
		while(ss >> x){vec.push_back(x);}
		for (int i=1; i<vec.size()-1; i++){
			vec[i] = abs(vec[i]- vec[i+1]);
		}
		bool jolly = true;
		for (int i=1; i<vec.size()-2; i++){
			if(vec[i]-vec[i+1] != 1){
				jolly = false;
				break;
			}
		}
		if(jolly)cout << "Jolly" << endl;
		else cout << "Not Jolly" << endl;
	}
	return 0;
}
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- 題意理解錯誤：Jolly 的定義是 n 個數中，相鄰兩數差的**絕對值**剛好是 1 到 n−1 各出現一次。兩個版本都在檢查數字大小交替或差值遞減，跟定義無關。
- 每行第一個數是 n（個數），要排除在數列之外。
- 最新版多了除錯用的 `cout << endl;`，每筆前面都多一個空行。
- 只有 1 個數時應判 Jolly，程式判成 Not Jolly。

### Latest Code（尚未 AC）

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	string s;
	while(getline(cin, s)){
		stringstream ss(s);
		vector<int> vec;
		bool jolly = true;
		int x;
		while(ss >> x){
			vec.push_back(x);
		}
		cout << endl;
		if(vec.size() <= 2){
			cout << "Not Jolly" << endl;
			continue;
		}
		if(vec[2] < vec[1] && vec[2] < vec[3]){
			for (int i=2; i<vec.size()-1; i+=2){
				if(vec[i] >= vec[i-1] || vec[i] >= vec[i+1])jolly = false;
			}
		}else if(vec[1] < vec[0] && vec[1] > vec[2]){
			for (int i=2; i<vec.size()-1; i+=2){
				if(vec[i] <= vec[i-1] || vec[i] <= vec[i+1])jolly = false;
			}
		}else{
			jolly = false;
		}
		if(jolly)cout << "Jolly" << endl;
		else cout << "Not Jolly" << endl;
	}
	return 0;
}
```

**How to fix（AI 診斷，請讀懂後改寫成自己的話）:**

- **尚未 AC。** 修正方向（AI 建議，請自行實作後重新提交）：讀 n 與 n 個數，開一個大小 n 的 `vector<bool> seen`；對每對相鄰數算 `d = abs(a[i] − a[i−1])`，若 d 不在 1~n−1 或已出現過就是 Not Jolly。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | 4 1 4 2 3<br>5 1 4 2 -1 6 | Jolly<br>Not Jolly | （空行）Not Jolly<br>（空行）Not Jolly | 題目範例 |
| Edge | 1 5 | Jolly | （空行）Not Jolly | 只有一個數 |

⚠️ 有 2 筆測試的實際結果與預期不符，詳見第 5 節診斷。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Latest / To-do |
|---|---|---|
| Logic | 差值遞減檢查 | 大小交替檢查 |
| Edge Cases | n 未排除 | 同 |
| Output Handling | 同 | 多除錯空行 |
| Complexity | O(n) | O(n) |
| Code Quality | — | 殘留除錯碼 |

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
| UVa 10038 / Jolly Jumpers | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
