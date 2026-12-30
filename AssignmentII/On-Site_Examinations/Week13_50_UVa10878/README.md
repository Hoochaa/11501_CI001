# Code Review Report: UVa 10878 - Decode the Tape

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 10878
- **Problem Title:** Decode the Tape
- **Problem Link:** https://onlinejudge.org/external/108/10878.pdf
- **Language / Version:** C++
- **Submission Result:** Wrong Answer（共提交 3 次，2026-12-01）
- **Source Code (Initial/Fail):** [src/s1151536-UVa10878_fail.cpp](./src/s1151536-UVa10878_fail.cpp)（Wrong Answer）
- **Source Code (Final/Accepted):** [src/s1151536-UVa10878.cpp](./src/s1151536-UVa10878.cpp)（最新一次提交，尚未 AC）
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
	string s = "";
	getline(cin, s);
	string fsh="";
	while(getline(cin, s) && s!= "___________"){
		string ans="";
		for (int i=1; i<10; i++){
			if(i == 6)continue;
			if(s[i] == 'o'){
				ans = '1'+ans;
			}else{
				ans = '0'+ans;
			}
		}
		int res=0;
		for (int i=0; i<8; i++){
			if(ans[i] == '1'){
				res += pow(2, i);
			}
		}
		fsh += char(res);
	}
	cout << fsh << endl;
	return 0;
}
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- 解碼邏輯正確：AI 用題目範例紙帶實測，第一版輸出 `A quick brown fox jumps over the lazy dog.`。
- 可能的原因：(1) 紙帶最後一行本身就編碼了換行字元，再 `cout << endl` 會多一行；(2) 測資若是 Windows 換行，結尾那條 `___________\r` 不等於 `"___________"`，會被當成資料多解出一個 NUL 字元（AI 實測確認）。

### Latest Code（尚未 AC）

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	string s = "";
	getline(cin, s);
	string fsh="";
	while(getline(cin, s) && s!= "___________"){
		string ans="";
		for (int i=1; i<10; i++){
			if(i == 6)continue;
			if(s[i] == 'o'){
				ans = '1'+ans;
			}else if (s[i] == ' '){
				ans = '0'+ans;
			}
		}
		cout << ans << endl;
		int res=0;
		for (int i=0; i<8; i++){
			if(ans[i] == '1'){
				res += pow(2, i);
			}
		}
		fsh += char(res);
	}
	cout << fsh << endl;
	return 0;
}
```

**How to fix（AI 診斷，請讀懂後改寫成自己的話）:**

- **尚未 AC。** 最新版多了除錯用的 `cout << ans << endl;`，會把每行的二進位字串也印出來，一定 WA，要先刪掉。
- 修正方向：每解出一個字元就直接 `cout << char(res)`，最後不要再加 endl；讀到第一個字元是 `_` 的行就結束（不要比對整個字串），也可以先移除行尾的 `\r`。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal (fail code) | 題目範例紙帶（44 行） | A quick brown fox jumps over the lazy dog. | A quick brown fox jumps over the lazy dog.＋多一個換行 | 範例 |
| Normal | 同上 | 只有解碼後的句子 | 前面多了每行的二進位字串 | 最新版留了除錯輸出 |
| Edge (fail code) | 同上，改成 \r\n 換行 | A quick brown fox jumps over the lazy dog. | 句子＋多一個 NUL 字元 | Windows 換行 |

⚠️ 有 3 筆測試的實際結果與預期不符，詳見第 5 節診斷。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Latest / To-do |
|---|---|---|
| Logic | 同 | 同 |
| Edge Cases | 結尾判斷用整串比對 | 同 |
| Output Handling | 多 endl | 多除錯輸出 |
| Complexity | O(行數) | O(行數) |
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
| UVa 10878 / Decode the Tape | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
