# Code Review Report: UVa 490 - Rotating Sentences

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 490
- **Problem Title:** Rotating Sentences
- **Problem Link:** https://onlinejudge.org/external/4/490.pdf
- **Language / Version:** C++
- **Submission Result:** Wrong Answer（共提交 1 次，2026-12-15）
- **Source Code (Initial/Fail):** 無（首次提交即為最終版本）
- **Source Code (Final/Accepted):** [src/s1151536-UVa490.cpp](./src/s1151536-UVa490.cpp)（最新一次提交，尚未 AC）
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

### Latest Code（尚未 AC）

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	vector<string> vec;
	string s;
	int longest=0;
	while(getline(cin, s) && s!=""){
		vec.push_back(s);
		int siz = s.size();
		longest = max(longest, siz);
	}
	for (int i=0; i<longest; i++){
		for (int j=vec.size()-1; j>=0; j--){
			if(i > vec[j].size()){
				cout << " ";
				continue;
			}
			cout << vec[j][i];
		}
		cout << endl;
	}
	return 0;
}
```

**How to fix（AI 診斷，請讀懂後改寫成自己的話）:**

- **尚未 AC。** 唯一一次提交的問題：
   1. `if(i > vec[j].size())` 應為 `>=`。當 i 剛好等於字串長度時，`vec[j][i]` 會讀到字串結尾的 `\0`，輸出 NUL 字元而不是空白（AI 實測確認）。
   2. 讀到空行就停止，若測資中間有空行會漏讀；建議讀到 EOF。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | Rene Decartes once said,<br>"I think, therefore I am." | 每欄不足處補空白 | 有一欄輸出了 NUL 字元 | 題目範例 |

⚠️ 有 1 筆測試的實際結果與預期不符，詳見第 5 節診斷。

## 7. Difference and Reflection

### Key Differences

只有一次提交，無版本可比較。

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
| UVa 490 / Rotating Sentences | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
