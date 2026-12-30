# Code Review Report: UVa 12250 - Language Detection

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 12250
- **Problem Title:** Language Detection
- **Problem Link:** https://onlinejudge.org/external/122/12250.pdf
- **Language / Version:** C++
- **Submission Result:** Accepted（共提交 2 次，2026-12-01）
- **Source Code (Initial/Fail):** [src/s1151536-UVa12250_fail.cpp](./src/s1151536-UVa12250_fail.cpp)（Compile Error）
- **Source Code (Final/Accepted):** [src/s1151536-UVa12250.cpp](./src/s1151536-UVa12250.cpp)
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
	map<string, string> mp;
	mp["HELLO"] = "ENGLISH";
	mp["HOLA"] = "SPANISH";
	mp["HALLO"] = "HALLO";
	mp["BONJOUR"] = "FRENCH";
	mp["CIAO"] = "ITALIAN";
	mp["ZDRAVSTVUJTE"] = "RUSSIAN";
	string s = "";
	int i=0;
	while(cin >> s && s!="#"){
		i++;
		if(!mp[s]){
			cout << "Case " << i << ": " << "UNKNOWN" << endl;
			continue;
		}
		cout << "Case " << i << ": " << mp[s] << endl;
	}
	return 0;
}
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- `!mp[s]`：`mp[s]` 是 string，不能直接用 `!` 判斷，編譯錯誤。
- 另外把 `HALLO` 對應成 `"HALLO"`，應為 `"GERMAN"`。

### Correct Code

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	map<string, string> mp;
	mp["HELLO"] = "ENGLISH";
	mp["HOLA"] = "SPANISH";
	mp["HALLO"] = "GERMAN";
	mp["BONJOUR"] = "FRENCH";
	mp["CIAO"] = "ITALIAN";
	mp["ZDRAVSTVUJTE"] = "RUSSIAN";
	string s = "";
	int i=0;
	while(cin >> s && s!="#"){
		i++;
		if(mp[s] == ""){
			cout << "Case " << i << ": " << "UNKNOWN" << endl;
			continue;
		}
		cout << "Case " << i << ": " << mp[s] << endl;
	}
	return 0;
}
```

**Why it works（AI 診斷，請讀懂後改寫成自己的話）:**

- 改成 `mp[s] == ""` 並修正 GERMAN 後 AC。
- AI 建議：用 `mp.count(s)` 判斷，避免查不到時自動插入空字串。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | HELLO<br>HOLA<br>HALLO<br>BONJOUR<br>CIAO<br>ZDRAVSTVUJTE<br>ABC<br># | Case 1: ENGLISH … Case 7: UNKNOWN | （與預期相同） | 六種語言 + 未知 |

所有測試皆通過。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | !mp[s] 編譯錯誤 | mp[s] == "" |
| Edge Cases | 同 | 同 |
| Output Handling | HALLO 對應錯 | GERMAN |
| Complexity | O(log k) | O(log k) |
| Code Quality | — | 可改 count |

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
| UVa 12250 / Language Detection | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
