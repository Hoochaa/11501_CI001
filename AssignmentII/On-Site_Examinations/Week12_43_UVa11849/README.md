# Code Review Report: UVa 11849 - CD

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 11849
- **Problem Title:** CD
- **Problem Link:** https://onlinejudge.org/external/118/11849.pdf
- **Language / Version:** C++
- **Submission Result:** Accepted（共提交 2 次，2026-11-24）
- **Source Code (Initial/Fail):** [src/s1151536-UVa11849_fail.cpp](./src/s1151536-UVa11849_fail.cpp)（Runtime Error）
- **Source Code (Final/Accepted):** [src/s1151536-UVa11849.cpp](./src/s1151536-UVa11849.cpp)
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
	int a, b;
	while(cin >> a >> b){
		if(!a && !b)break;
		vector<int> vec_a(2147483647, 0);
		vector<int> vec_b(2147483678, 0);
		int x;
		for (int i=0; i<a; i++){
			cin >> x;
			vec_a[x] += 1;
		}
		for (int i=0; i<b; i++){
			cin >> x;
			vec_b[x] += 1;
		}
		int ans=0;
		for (int i=0; i<INT_MAX; i++){
			if(vec_a[i]!=0 && vec_b[i]!=0)ans++;
		}	
		cout << ans << endl;
	}
	return 0;
}
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- 宣告了 `vector<int> vec_a(2147483647)`，約 8 GB 記憶體，配置失敗導致 Runtime Error；`vec_b(2147483678)` 還超過 int 範圍。

### Correct Code

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	int a, b;
	while(cin >> a >> b){
		if(!a && !b)break;
		map<int, int> mp_a;
		map<int, int> mp_b;
		int x;
		for (int i=0; i<a; i++){
			cin >> x;
			if(!mp_a[x])mp_a[x] = 0;
			mp_a[x]++;
		}
		for (int i=0; i<b; i++){
			cin >> x;
			if(!mp_b[x])mp_b[x] = 0;
			mp_b[x]++;
		}
		int ans=0;
		for (auto p : mp_a){
			if(mp_b[p.first])ans++;
		}
		cout << ans << endl;
	}
	return 0;
}
```

**Why it works（AI 診斷，請讀懂後改寫成自己的話）:**

- 改用 `map` 只存出現過的編號，再數兩邊都有的個數，AC。
- AI 建議：用 `set` 或 `unordered_set` 更直接；兩份清單題目保證已排序，也可以用雙指標 O(N+M)。`if(!mp_a[x]) mp_a[x]=0;` 是多餘的。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | 3 3<br>1<br>2<br>3<br>1<br>2<br>4<br>0 0 | 2 | 2 | 題目範例 |

所有測試皆通過。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | 陣列直接用編號當索引 | map 只存出現的編號 |
| Edge Cases | 編號上限 10^9 | 正確 |
| Output Handling | 同 | 同 |
| Complexity | 記憶體爆掉 | O((N+M) log N) |
| Code Quality | — | 可改 set |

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
| UVa 11849 / CD | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
