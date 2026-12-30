# Code Review Report: UVa 11650 - Mirror Clock

> Week 16 期末考（Final）題目

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 11650
- **Problem Title:** Mirror Clock
- **Problem Link:** https://onlinejudge.org/external/116/11650.pdf
- **Language / Version:** C++
- **Submission Result:** Wrong Answer（共提交 5 次，2026-12-22）
- **Source Code (Initial/Fail):** [src/s1151536-UVa11650_fail.cpp](./src/s1151536-UVa11650_fail.cpp)（Wrong Answer）
- **Source Code (Final/Accepted):** [src/s1151536-UVa11650.cpp](./src/s1151536-UVa11650.cpp)（最新一次提交，尚未 AC）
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
	string s="";
	int n=0;
	cin >> n;
	cin.ignore();
	while(n-- && getline(cin, s)){
		for(int i=0; i<s.size(); i++){if(s[i]==':')s[i]=' ';}
		stringstream ss(s);
		int h, m;
		ss >> h >> m;
		if(h==12 && m==0){
			cout << "12:00" << endl;
			continue;
		}
		if(h==0 && m==0){
			cout << "00:00" << endl;
			continue;
		}
		if(h==12 && m>0)h=0;
		if(h!=12){
			h = 12-h-1;
			h = h%12;
		}
		if(m != 60 && m != 0){
			m = 60-m;
			m = m%60;
		}
		cout << setw(2) << setfill('0') << h << ':' << setw(2) << setfill('0') << m << endl;
	}
	return 0;
}
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- 前兩版沒有讀第一行的測資數 T。
- 分鐘為 00 時不該向小時借位：`06:00` 應為 06:00，程式輸出 05:00；`11:00` 應為 01:00，程式輸出 00:00。
- 小時算出 0 時要輸出 12：`11:30` 應為 12:30，程式輸出 00:30。
- 最後兩次提交的程式碼完全相同。

### Latest Code（尚未 AC）

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	string s="";
	int n=0;
	cin >> n;
	cin.ignore();
	while(n-- && getline(cin, s)){
		for(int i=0; i<s.size(); i++){if(s[i]==':')s[i]=' ';}
		stringstream ss(s);
		int h, m;
		ss >> h >> m;
		if(h==12 && m==0){
			cout << "12:00" << endl;
			continue;
		}
		if(h==0 && m==0){
			cout << "00:00" << endl;
			continue;
		}
		if(h==12 && m>0)h=0;
		if(h!=12){
			h = 12-h-1;
			h = h%12;
		}
		if(m != 60 && m != 0){
			m = 60-m;
			m = m%60;
		}
		cout << setw(2) << setfill('0') << h << ':' << setw(2) << setfill('0') << m << endl;
	}
	return 0;
}
```

**How to fix（AI 診斷，請讀懂後改寫成自己的話）:**

- **尚未 AC。** 修正方向：全部換算成分鐘，`t = (720 − (h%12×60 + m)) % 720`，小時 = `t/60`（為 0 時改成 12），分鐘 = `t%60`，以 `%02d:%02d` 輸出。用 `scanf("%d:%d")` 讀時間也能避開 `\r` 問題。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | 2<br>12:00<br>10:09 | 12:00<br>01:51 | 12:00<br>01:51 | 題目範例（剛好通過） |
| Edge | 1<br>06:00 | 06:00 | 05:00 | 分鐘為 00 |
| Edge | 1<br>11:30 | 12:30 | 00:30 | 小時為 0 要寫 12 |

⚠️ 有 2 筆測試的實際結果與預期不符，詳見第 5 節診斷。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Latest / To-do |
|---|---|---|
| Logic | 同 | 同 |
| Edge Cases | 00 分、0 點錯誤 | 同 |
| Output Handling | 同 | 同 |
| Complexity | O(1) | O(1) |
| Code Quality | — | 重複提交相同程式 |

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
| UVa 11650 / Mirror Clock | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
