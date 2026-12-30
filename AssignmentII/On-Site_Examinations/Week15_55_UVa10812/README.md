# Code Review Report: UVa 10812 - Beat the Spread!

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 10812
- **Problem Title:** Beat the Spread!
- **Problem Link:** https://onlinejudge.org/external/108/10812.pdf
- **Language / Version:** C++
- **Submission Result:** Wrong Answer（共提交 6 次，2026-12-15）
- **Source Code (Initial/Fail):** [src/s1151536-UVa10812_fail.cpp](./src/s1151536-UVa10812_fail.cpp)（Wrong Answer）
- **Source Code (Final/Accepted):** [src/s1151536-UVa10812.cpp](./src/s1151536-UVa10812.cpp)（最新一次提交，尚未 AC）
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
	cin >> n;
	while(n--){
		int a=0, b=0;
		cin >> a >> b;
		int x=0, y=0;
		x = (a+b);
		if(x % 2 == 0 && a >= b){
			x = (a+b)/2;
			y = (a-b)/2;
		}else{
			cout << "impossible" << endl;
			continue;
		}
		if(y > x)swap(x, y);
		cout << x << " " << y << endl;
	}
	return 0;
}

/*
a+b
abs a-b = a-b || b-a

a+b - (a-b) = 2b
a+b - (b-a) = 2a

*/
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- 公式與判斷都正確：x = (s+d)/2、y = (s−d)/2，s+d 為奇數或 s < d 時 impossible。
- **整數溢位**：題目沒有給 s、d 的上限，用 `int` 時 s + d 可能超過 2^31−1。AI 實測 `2147483647 2147483647`，正確答案是 `2147483647 0`，程式輸出 impossible。

### Latest Code（尚未 AC）

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	while(n--){
		int a=0, b=0;
		cin >> a >> b;
		int x=0, y=0;
		if((a+b) % 2 == 0){
			x = (a+b)/2;
			y = (a-b)/2;
		}
		if((a+b)%2==1 || x<0 || y<0){
			cout << "impossible" << endl;
			continue;
		}
		if(y > x)swap(x, y);
		cout << x << " " << y << endl;
	}
	return 0;
}

/*
a+b
abs a-b = a-b || b-a

a+b - (a-b) = 2b
a+b - (b-a) = 2a

*/
```

**How to fix（AI 診斷，請讀懂後改寫成自己的話）:**

- **尚未 AC。** 修正方向：把 a、b、x、y 都改成 `long long`。6 次提交都在調整判斷條件，但真正的問題在型別。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | 2<br>40 20<br>20 40 | 30 10<br>impossible | 30 10<br>impossible | 題目範例 |
| Boundary | 1<br>2147483647 2147483647 | 2147483647 0 | impossible | s + d 溢位 |

⚠️ 有 1 筆測試的實際結果與預期不符，詳見第 5 節診斷。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Latest / To-do |
|---|---|---|
| Logic | a ≥ b 判斷 | x、y ≥ 0 判斷 |
| Edge Cases | 溢位 | 仍溢位 |
| Output Handling | 同 | 同 |
| Complexity | O(1) | O(1) |
| Code Quality | int | （建議 long long） |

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
| UVa 10812 / Beat the Spread! | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
