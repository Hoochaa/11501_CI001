# Code Review Report: UVa 10921 - Find the Telephone

> Week 16 期末考（Final）題目

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 10921
- **Problem Title:** Find the Telephone
- **Problem Link:** https://onlinejudge.org/external/109/10921.pdf
- **Language / Version:** C++
- **Submission Result:** Wrong Answer（共提交 10 次，2026-12-22）
- **Source Code (Initial/Fail):** [src/s1151536-UVa10921_fail.cpp](./src/s1151536-UVa10921_fail.cpp)（Wrong Answer）
- **Source Code (Final/Accepted):** [src/s1151536-UVa10921.cpp](./src/s1151536-UVa10921.cpp)（最新一次提交，尚未 AC）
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
	char num[26]={'2', '2', '2', '3', '3', '3', '4', '4', '4', '5', '5', '5', '6', '6', '6', '7', '7', '7', '7', '8', '8', '8', '9', '9', '9', '9'};
	string s="";
	while(getline(cin, s)){
		for(int i=0; i<s.size(); i++){
			if(isalpha(s[i]))s[i] = num[s[i]-'A'];
			cout << s[i];
		}
		cout << '\n';
		s="";
	}
	return 0;
}
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- 對照表與邏輯都正確，範例在本機輸出完全正確；同場有 17 人 AC。
- 10 個版本都只在改輸出結尾（endl、`\n`、`\0`），沒有改過讀入。最可能的原因是測資為 Windows 換行：getline 會把 `\r` 留在字串裡原樣輸出（AI 實測確認會多出 `\r`）。

### Latest Code（尚未 AC）

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	char num[26]={'2', '2', '2', '3', '3', '3', '4', '4', '4', '5', '5', '5', '6', '6', '6', '7', '7', '7', '7', '8', '8', '8', '9', '9', '9', '9'};
	string s="";
	while(getline(cin, s)){
		for(int i=0; i<s.size(); i++){
			if(isalpha(s[i]))s[i] = num[s[i]-'A'];
			cout << s[i];
		}
		cout << '\0\n';
		s="";
	}
	return 0;
}
```

**How to fix（AI 診斷，請讀懂後改寫成自己的話）:**

- **尚未 AC。** 修正方向：字串不含空白，改用 `while (cin >> s)` 讀入（`>>` 會跳過 `\r`），或讀完後移除結尾的 `\r`。
- 注意：最後一版的 `'\0\n'` 是多字元常數，cout 會印出整數 10，而不是換行。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | 1-HOME-SWEET-HOME<br>MY-MISERABLE-JOB | 1-4663-79338-4663<br>69-647372253-562 | 1-4663-79338-4663<br>69-647372253-562 | 題目範例 |
| Edge | 同上，改成 \r\n 換行 | 同上 | 每行結尾多一個 \r | Windows 換行 |

⚠️ 有 1 筆測試的實際結果與預期不符，詳見第 5 節診斷。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Latest / To-do |
|---|---|---|
| Logic | endl | \0\n 多字元常數 |
| Edge Cases | \r 未處理 | 同 |
| Output Handling | 同 | 印出數字 10 |
| Complexity | O(n) | O(n) |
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
| UVa 10921 / Find the Telephone | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
