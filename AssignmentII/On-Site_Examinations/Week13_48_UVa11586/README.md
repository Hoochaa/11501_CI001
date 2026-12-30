# Code Review Report: UVa 11586 - Train Tracks

## 1. Problem Information

- **Platform:** UVa（課程 Online Judge 140.138.144.29）
- **Problem ID:** 11586
- **Problem Title:** Train Tracks
- **Problem Link:** https://onlinejudge.org/external/115/11586.pdf
- **Language / Version:** C++
- **Submission Result:** Accepted（共提交 3 次，2026-12-01）
- **Source Code (Initial/Fail):** [src/s1151536-UVa11586_fail.cpp](./src/s1151536-UVa11586_fail.cpp)（Wrong Answer）
- **Source Code (Final/Accepted):** [src/s1151536-UVa11586.cpp](./src/s1151536-UVa11586.cpp)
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
	cin.ignore();
	while(n--){
		string s="";
		getline(cin, s);
		stringstream ss(s);
		vector<string> vec;
		string sss="";
		while(ss >> sss){
			vec.push_back(sss);
		}
		if(vec.size()==1){
			cout << "NO LOOP" << endl;
			continue; 
		}
		bool check=false;
		if(vec[vec.size()-1][1] == vec[0][0])check = true;
		for (int i=1; i<vec.size(); i++){
			if(vec[i][0] == vec[i-1][1]){
				check = true;
			}
		}
		if(check)cout << "NO LOOP" << endl;
		else cout << "LOOP" << endl;
	}
	return 0;
}
```

**Why it failed（AI 診斷，請讀懂後改寫成自己的話）:**

- 第一版只要有任何相鄰兩段能接上就判 NO LOOP，判斷邏輯與題意相反，也沒有考慮軌道可以重新排列。

### Correct Code

```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	cin.ignore();
	while(n--){
		string s="";
		getline(cin, s);
		stringstream ss(s);
		vector<string> vec;
		string sss="";
		while(ss >> sss){
			vec.push_back(sss);
		}
		if(vec.size()==1){
			cout << "NO LOOP" << endl;
			continue; 
		}
		int LM=0, RM=0, LF=0, RF=0;
		for (int i=0; i<vec.size(); i++){
			if(vec[i][0] == 'F'){
				LF++;
			}
			if(vec[i][0] == 'M'){
				LM++;
			}
			if(vec[i][1] == 'F'){
				RF++;
			}
			if(vec[i][1] == 'M'){
				RM++;
			}
		}
		if(LF == RM && LM == RF){
			cout << "LOOP" << endl;
		}else{
			cout << "NO LOOP" << endl;
		}
	}
	return 0;
}
```

**Why it works（AI 診斷，請讀懂後改寫成自己的話）:**

- 軌道可以任意排列，所以只要比數量：公頭（M）總數等於母頭（F）總數、且不只一段，就能接成一圈。最終版統計四種端點數量，AC。
- AI 建議：等價條件就是「M 的總數 == F 的總數 && 段數 > 1」，不需要分左右。

## 6. Test Evidence

以下測試由 AI 將程式碼在 g++ 13 上實際編譯執行取得（Actual Result 為程式真實輸出）。

| Test Category | Input Summary | Expected Result | Actual Result | Purpose |
|---|---|---|---|---|
| Normal | 4<br>MF MF<br>FM FF MF MM<br>MM FF<br>MF MF MF MF FF | LOOP<br>LOOP<br>LOOP<br>NO LOOP | LOOP<br>LOOP<br>LOOP<br>NO LOOP | 範例與數量不平衡 |

所有測試皆通過。

## 7. Difference and Reflection

### Key Differences

| Item | Fail Code | Correct Code |
|---|---|---|
| Logic | 檢查相鄰能否接上 | 比較 M、F 數量 |
| Edge Cases | 未考慮可重排 | 正確 |
| Output Handling | 同 | 同 |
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
| UVa 11586 / Train Tracks | Claude (Anthropic) | 從 OJ 整理提交紀錄、診斷失敗原因、產生並執行測試資料、填寫第 1、5、6 節與第 7 節差異表 | ✍️ TODO：寫下你自己做了哪些驗證 |

## 9. Final Re-review Checklist

- [ ] The problem information, source-code links, and submission result are accurate.
- [ ] The problem statement and reflection are written in my own words.
- [ ] The strategy, pseudocode, and complexity analysis match the final code.
- [ ] The fail-code explanation identifies a reproducible failing case or clearly explains what was incomplete.
- [ ] The test table includes actual evidence for normal, boundary, and edge cases.
- [ ] The AI usage record is complete and accurate.
