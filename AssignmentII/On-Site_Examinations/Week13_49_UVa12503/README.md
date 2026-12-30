# Code Review Report: UVa 12503 - Robot Instructions

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 12503
- **Problem Title:** Robot Instructions
- **Problem Link:** https://onlinejudge.org/external/125/12503.pdf
- **Language / Version:** C++
- **Submission Result:** Accepted（共提交 1 次，2026-12-01）
- **Source Code (Initial/Fail):** 無（首次提交即為最終版本）
- **Source Code (Final/Accepted):** [src/s1151536-UVa12503.cpp](./src/s1151536-UVa12503.cpp)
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

首次提交即為最終版本，沒有失敗紀錄。

### Correct Code

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	while(n--){
		int m=0, p=0;
		cin >> m;
		vector<string> vec;
		string s;
		for (int i=0; i<m; i++){
			cin >> s;
			if(s == "LEFT"){
				p--;
				vec.push_back("LEFT");
			}else if(s == "RIGHT"){
				p++;
				vec.push_back("RIGHT");
			}else if(s == "SAME"){
				cin >> s;
				int pos=0;
				cin >> pos;
				if(vec[pos-1] == "LEFT"){
					p--;
					vec.push_back("LEFT");
				}else if(vec[pos-1] == "RIGHT"){
					p++;
					vec.push_back("RIGHT");
				}
			}
		}
		cout << p << endl;
	}
	return 0;
}
```

**Why it works（AI 診斷，請讀懂後改寫成自己的話）:**

- 記錄每一步的方向，`SAME AS i` 時查第 i 步的方向。首次提交即 AC。
- AI 建議：可以只存 +1 / −1 的整數陣列，比存字串簡單。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | 2<br>3<br>LEFT<br>RIGHT<br>SAME AS 2<br>5<br>LEFT<br>SAME AS 1<br>SAME AS 2<br>SAME AS 1<br>SAME AS 4 | 1<br>-5 | 1<br>-5 | 題目範例 |

所有測試皆通過。

## 7. Difference and Reflection

### Key Differences

首次提交即 AC，無失敗版本可比較。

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
| UVa 12503 / Robot Instructions | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
