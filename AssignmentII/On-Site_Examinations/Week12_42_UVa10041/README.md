# Code Review Report: UVa 10041 - Vito's Family

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 10041
- **Problem Title:** Vito's Family
- **Problem Link:** https://onlinejudge.org/external/100/10041.pdf
- **Language / Version:** C++
- **Submission Result:** Wrong Answer（共提交 6 次，2026-11-24）
- **Source Code (Initial/Fail):** [src/s1151536-UVa10041_fail.cpp](./src/s1151536-UVa10041_fail.cpp)（Wrong Answer）
- **Source Code (Final/Accepted):** [src/s1151536-UVa10041.cpp](./src/s1151536-UVa10041.cpp)（最新一次提交，尚未 AC）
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
	while(n--){
		getline(cin, s);
		stringstream ss(s);
		vector<int> vec;
		int x;
		while(ss >> x){vec.push_back(x);}
		sort(vec.begin(), vec.end());
		int ans;
		if(vec.size()%2==0){
			//ans = vec[vec.size()/2];
			ans = (vec[vec.size()/2] + vec[vec.size()/2-1])/2+1;
		}else{
			ans = vec[vec.size()/2];
		}
		cout << ans << endl;
	}
	return 0;
}
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- **每行第一個數字 r 是親戚人數，不是門牌號碼**。程式用 getline 把整行都讀進 vector，r 也被當成一個門牌一起排序、算中位數和距離總和。
- 第一版以為偶數個時要取兩個中位數的平均再 +1，其實取任一個中位數，距離總和都一樣。

### Latest Code（尚未 AC）

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	string s="";
	int n=0;
	cin >> n;
	cin.ignore();
	while(n--){
		getline(cin, s);
		stringstream ss(s);
		vector<int> vec;
		int x;
		while(ss >> x){vec.push_back(x);}
		sort(vec.begin(), vec.end());
		int ans=0;
		for (int i : vec){
			ans += abs(i-vec[vec.size()/2]);
		}
		/*
		if(vec.size()%2==0){
			ans = vec[vec.size()/2];
			//ans = (vec[vec.size()/2] + vec[vec.size()/2-1])/2+1;
		}else{
			ans = vec[vec.size()/2];
		}
		*/
		cout << ans << endl;
	}
	return 0;
}
```

**How to fix（AI 診斷，請讀懂後改寫成自己的話）:**

- **尚未 AC。** 最新版「選中位數、加總距離」的方法是對的，只差把 r 排除在外。修正方向：先 `cin >> r`，再讀 r 個門牌。
- 注意：本 OJ 上這題全班 0 人 AC（0/88），測資本身也可能有問題，修正後若仍 WA 可以問助教。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | 2<br>2 2 4<br>3 2 4 6 | 2<br>4 | 2<br>5 | 題目範例（第一筆剛好答對） |
| Edge | 1<br>3 1 100 101 | 100 | 197 | r 被算進門牌 |

⚠️ 有 2 筆測試的實際結果與預期不符，詳見第 5 節診斷。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Latest / To-do |
|---|---|---|
| Logic | 取兩中位數平均 +1 | 取中位數加總距離 |
| Edge Cases | r 被當成門牌 | 仍未排除 r |
| Output Handling | 同 | 同 |
| Complexity | O(r log r) | O(r log r) |
| Code Quality | getline 讀整行 | （建議改 cin） |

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
| UVa 10041 / Vito's Family | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
