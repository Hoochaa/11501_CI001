# Assignment II — Archive Your Code

- **Student:** Hong-Ze, Yang (s1151536)
- **Course:** 11501_CI001 C++ Programming Laboratory (I)
- **Assignment spec:** [YZUCSE_CI001 / Assignment II](https://github.com/yfhuang/YZUCSE_CI001/tree/main/Assignment/AssignmentII)
- **Report template:** [README_template.md](https://github.com/yfhuang/YZUCSE_CI001/blob/main/Assignment/AssignmentII/README_template.md)
- **Problem list:** [Problems.md](https://github.com/yfhuang/YZUCSE_CI001/blob/main/Problems.md)

## Folder Hierarchy

```text
AssignmentII
├── On-Site_Examinations         # 每週上機考（Week 1–17，含 Week 8 期中考、Week 16 期末考）
│   └── Week{週}_{序號}_UVa{題號}
│       ├── README.md            # Code Review Report（依 README_template）
│       └── src
│           ├── s1151536-UVa{題號}.cpp       # 最終版本（AC；未 AC 則為最新一次提交）
│           └── s1151536-UVa{題號}_fail.cpp  # 第一個失敗版本（若有）
├── Before-Class_Exercises       # 課前 LeetCode（加分，待整理）
├── After-Class_Practices        # 課後 LeetCode（加分，待整理）
└── README.md
```

## Weekly Overview

| Week | Date | Theme | On-site Problems（✅ AC / ❌ 未通過） | AC |
|------|------|-------|------|----|
| 1 | 2026/09/08 | Basic I/O and arithmetic | ✅ [UVa 10055](./On-Site_Examinations/Week1_01_UVa10055/README.md)<br>✅ [UVa 10071](./On-Site_Examinations/Week1_02_UVa10071/README.md)<br>❌ [UVa 11984](./On-Site_Examinations/Week1_03_UVa11984/README.md) | 2/3 |
| 2 | 2026/09/15 | Conditionals and classification | ✅ [UVa 11172](./On-Site_Examinations/Week2_04_UVa11172/README.md)<br>✅ [UVa 11727](./On-Site_Examinations/Week2_05_UVa11727/README.md)<br>✅ [UVa 11498](./On-Site_Examinations/Week2_06_UVa11498/README.md)<br>✅ [UVa 11455](./On-Site_Examinations/Week2_07_UVa11455/README.md) | 4/4 |
| 3 | 2026/09/22 | Loops and digit processing | ✅ [UVa 11332](./On-Site_Examinations/Week3_08_UVa11332/README.md)<br>✅ [UVa 1225](./On-Site_Examinations/Week3_09_UVa1225/README.md)<br>✅ [UVa 10035](./On-Site_Examinations/Week3_10_UVa10035/README.md)<br>✅ [UVa 10170](./On-Site_Examinations/Week3_11_UVa10170/README.md) | 4/4 |
| 4 | 2026/09/29 | Time, angle, and formula simulation | ✅ [UVa 11677](./On-Site_Examinations/Week4_12_UVa11677/README.md)<br>✅ [UVa 12468](./On-Site_Examinations/Week4_13_UVa12468/README.md)<br>✅ [UVa 579](./On-Site_Examinations/Week4_14_UVa579/README.md) | 3/3 |
| 5 | 2026/10/06 | Number theory I | ✅ [UVa 11461](./On-Site_Examinations/Week5_15_UVa11461/README.md)<br>✅ [UVa 11388](./On-Site_Examinations/Week5_16_UVa11388/README.md)<br>✅ [UVa 11417](./On-Site_Examinations/Week5_17_UVa11417/README.md)<br>❌ [UVa 11827](./On-Site_Examinations/Week5_18_UVa11827/README.md) | 3/4 |
| 6 | 2026/10/13 | Number representation | ❌ [UVa 11185](./On-Site_Examinations/Week6_19_UVa11185/README.md)<br>✅ [UVa 10931](./On-Site_Examinations/Week6_20_UVa10931/README.md) | 1/2 |
| 7 | 2026/10/20 | Arrays, sorting, and search intro | ✅ [UVa 11799](./On-Site_Examinations/Week7_21_UVa11799/README.md)<br>✅ [UVa 11364](./On-Site_Examinations/Week7_22_UVa11364/README.md)<br>✅ [UVa 299](./On-Site_Examinations/Week7_23_UVa299/README.md)<br>❌ [UVa 10611](./On-Site_Examinations/Week7_24_UVa10611/README.md)<br>❌ [UVa 10327](./On-Site_Examinations/Week7_25_UVa10327/README.md) | 3/5 |
| 8 | 2026/10/27 | Midterm | ❌ [UVa 11547](./On-Site_Examinations/Week8_26_UVa11547/README.md)<br>✅ [UVa 11461](./On-Site_Examinations/Week8_27_UVa11461/README.md)<br>✅ [UVa 10346](./On-Site_Examinations/Week8_28_UVa10346/README.md)<br>✅ [UVa 10929](./On-Site_Examinations/Week8_29_UVa10929/README.md) | 3/4 |
| 9 | 2026/11/03 | Strings I: basic processing | ❌ [UVa 494](./On-Site_Examinations/Week9_30_UVa494/README.md)<br>✅ [UVa 10008](./On-Site_Examinations/Week9_31_UVa10008/README.md) | 1/2 |
| 10 | 2026/11/10 | Strings II: encoding and patterns | ❌ [UVa 458](./On-Site_Examinations/Week10_32_UVa458/README.md)<br>✅ [UVa 272](./On-Site_Examinations/Week10_33_UVa272/README.md)<br>❌ [UVa 401](./On-Site_Examinations/Week10_34_UVa401/README.md) | 1/3 |
| 11 | 2026/11/17 | Map, set, and dictionary | ✅ [UVa 10282](./On-Site_Examinations/Week11_35_UVa10282/README.md)<br>✅ [UVa 496](./On-Site_Examinations/Week11_36_UVa496/README.md)<br>❌ [UVa 10226](./On-Site_Examinations/Week11_37_UVa10226/README.md)<br>✅ [UVa 11233](./On-Site_Examinations/Week11_38_UVa11233/README.md) | 3/4 |
| 12 | 2026/11/24 | Arrays and vectors: 1D sequences | ✅ [UVa 11875](./On-Site_Examinations/Week12_39_UVa11875/README.md)<br>✅ [UVa 11942](./On-Site_Examinations/Week12_40_UVa11942/README.md)<br>✅ [UVa 11462](./On-Site_Examinations/Week12_41_UVa11462/README.md)<br>❌ [UVa 10041](./On-Site_Examinations/Week12_42_UVa10041/README.md)<br>✅ [UVa 11849](./On-Site_Examinations/Week12_43_UVa11849/README.md)<br>❌ [UVa 10057](./On-Site_Examinations/Week12_44_UVa10057/README.md)<br>✅ [UVa 10684](./On-Site_Examinations/Week12_45_UVa10684/README.md) | 5/7 |
| 13 | 2026/12/01 | Strings and simple input processing | ✅ [UVa 12250](./On-Site_Examinations/Week13_46_UVa12250/README.md)<br>✅ [UVa 12403](./On-Site_Examinations/Week13_47_UVa12403/README.md)<br>✅ [UVa 11586](./On-Site_Examinations/Week13_48_UVa11586/README.md)<br>✅ [UVa 12503](./On-Site_Examinations/Week13_49_UVa12503/README.md)<br>❌ [UVa 10878](./On-Site_Examinations/Week13_50_UVa10878/README.md) | 4/5 |
| 14 | 2026/12/08 | Array, vector, and string integration | ✅ [UVa 12019](./On-Site_Examinations/Week14_51_UVa12019/README.md)<br>✅ [UVa 11150](./On-Site_Examinations/Week14_52_UVa11150/README.md)<br>❌ [UVa 10038](./On-Site_Examinations/Week14_53_UVa10038/README.md) | 2/3 |
| 15 | 2026/12/15 | Foundation integration and final review | ✅ [UVa 10922](./On-Site_Examinations/Week15_54_UVa10922/README.md)<br>❌ [UVa 10812](./On-Site_Examinations/Week15_55_UVa10812/README.md)<br>❌ [UVa 490](./On-Site_Examinations/Week15_56_UVa490/README.md) | 1/3 |
| 16 | 2026/12/22 | Final Exam | ❌ [UVa 10921](./On-Site_Examinations/Week16_57_UVa10921/README.md)<br>❌ [UVa 11650](./On-Site_Examinations/Week16_58_UVa11650/README.md)<br>✅ [UVa 13178](./On-Site_Examinations/Week16_59_UVa13178/README.md) | 1/3 |
| 17 | 2026/12/29 | CPE one-star recovery clinic | （無提交） | 0/0 |

**AC：41 / 59**

## On-Site Examinations Summary

| No. | Week | Problem | Result | Submissions | Report |
|---|---|---|---|---|---|
| 01 | 1 | UVa 10055 - Hashmat the Brave Warrior | ✅ AC | 8 | [README](./On-Site_Examinations/Week1_01_UVa10055/README.md) |
| 02 | 1 | UVa 10071 - Back to High School Physics | ✅ AC | 2 | [README](./On-Site_Examinations/Week1_02_UVa10071/README.md) |
| 03 | 1 | UVa 11984 - A Change in Thermal Unit | ❌ Wrong Answer | 27 | [README](./On-Site_Examinations/Week1_03_UVa11984/README.md) |
| 04 | 2 | UVa 11172 - Relational Operators | ✅ AC | 2 | [README](./On-Site_Examinations/Week2_04_UVa11172/README.md) |
| 05 | 2 | UVa 11727 - Cost Cutting | ✅ AC | 1 | [README](./On-Site_Examinations/Week2_05_UVa11727/README.md) |
| 06 | 2 | UVa 11498 - Division of Nlogonia | ✅ AC | 2 | [README](./On-Site_Examinations/Week2_06_UVa11498/README.md) |
| 07 | 2 | UVa 11455 - Behold my quadrangle | ✅ AC | 1 | [README](./On-Site_Examinations/Week2_07_UVa11455/README.md) |
| 08 | 3 | UVa 11332 - Summing Digits | ✅ AC | 2 | [README](./On-Site_Examinations/Week3_08_UVa11332/README.md) |
| 09 | 3 | UVa 1225 - Digit Counting | ✅ AC | 2 | [README](./On-Site_Examinations/Week3_09_UVa1225/README.md) |
| 10 | 3 | UVa 10035 - Primary Arithmetic | ✅ AC | 3 | [README](./On-Site_Examinations/Week3_10_UVa10035/README.md) |
| 11 | 3 | UVa 10170 - The Hotel with Infinite Rooms | ✅ AC | 3 | [README](./On-Site_Examinations/Week3_11_UVa10170/README.md) |
| 12 | 4 | UVa 11677 - Alarm Clock | ✅ AC | 1 | [README](./On-Site_Examinations/Week4_12_UVa11677/README.md) |
| 13 | 4 | UVa 12468 - Zapping | ✅ AC | 1 | [README](./On-Site_Examinations/Week4_13_UVa12468/README.md) |
| 14 | 4 | UVa 579 - Clock Hands | ✅ AC | 1 | [README](./On-Site_Examinations/Week4_14_UVa579/README.md) |
| 15 | 5 | UVa 11461 - Square Numbers | ✅ AC | 1 | [README](./On-Site_Examinations/Week5_15_UVa11461/README.md) |
| 16 | 5 | UVa 11388 - GCD LCM | ✅ AC | 5 | [README](./On-Site_Examinations/Week5_16_UVa11388/README.md) |
| 17 | 5 | UVa 11417 - GCD | ✅ AC | 1 | [README](./On-Site_Examinations/Week5_17_UVa11417/README.md) |
| 18 | 5 | UVa 11827 - Maximum GCD | ❌ Wrong Answer | 1 | [README](./On-Site_Examinations/Week5_18_UVa11827/README.md) |
| 19 | 6 | UVa 11185 - Ternary | ❌ Wrong Answer | 12 | [README](./On-Site_Examinations/Week6_19_UVa11185/README.md) |
| 20 | 6 | UVa 10931 - Parity | ✅ AC | 1 | [README](./On-Site_Examinations/Week6_20_UVa10931/README.md) |
| 21 | 7 | UVa 11799 - Horror Dash | ✅ AC | 2 | [README](./On-Site_Examinations/Week7_21_UVa11799/README.md) |
| 22 | 7 | UVa 11364 - Optimal Parking | ✅ AC | 1 | [README](./On-Site_Examinations/Week7_22_UVa11364/README.md) |
| 23 | 7 | UVa 299 - Train Swapping | ✅ AC | 1 | [README](./On-Site_Examinations/Week7_23_UVa299/README.md) |
| 24 | 7 | UVa 10611 - The Playboy Chimp | ❌ Wrong Answer | 6 | [README](./On-Site_Examinations/Week7_24_UVa10611/README.md) |
| 25 | 7 | UVa 10327 - Flip Sort | ❌ Wrong Answer | 2 | [README](./On-Site_Examinations/Week7_25_UVa10327/README.md) |
| 26 | 8 (Midterm) | UVa 11547 - Automatic Answer | ❌ Wrong Answer | 4 | [README](./On-Site_Examinations/Week8_26_UVa11547/README.md) |
| 27 | 8 (Midterm) | UVa 11461 - Square Numbers | ✅ AC | 7 | [README](./On-Site_Examinations/Week8_27_UVa11461/README.md) |
| 28 | 8 (Midterm) | UVa 10346 - Peter's Smokes | ✅ AC | 3 | [README](./On-Site_Examinations/Week8_28_UVa10346/README.md) |
| 29 | 8 (Midterm) | UVa 10929 - You can say 11 | ✅ AC | 2 | [README](./On-Site_Examinations/Week8_29_UVa10929/README.md) |
| 30 | 9 | UVa 494 - Kindergarten Counting Game | ❌ Wrong Answer | 9 | [README](./On-Site_Examinations/Week9_30_UVa494/README.md) |
| 31 | 9 | UVa 10008 - What's Cryptanalysis? | ✅ AC | 1 | [README](./On-Site_Examinations/Week9_31_UVa10008/README.md) |
| 32 | 10 | UVa 458 - The Decoder | ❌ Wrong Answer | 7 | [README](./On-Site_Examinations/Week10_32_UVa458/README.md) |
| 33 | 10 | UVa 272 - TeX Quotes | ✅ AC | 4 | [README](./On-Site_Examinations/Week10_33_UVa272/README.md) |
| 34 | 10 | UVa 401 - Palindromes | ❌ Wrong Answer | 2 | [README](./On-Site_Examinations/Week10_34_UVa401/README.md) |
| 35 | 11 | UVa 10282 - Babelfish | ✅ AC | 1 | [README](./On-Site_Examinations/Week11_35_UVa10282/README.md) |
| 36 | 11 | UVa 496 - Simply Subsets | ✅ AC | 1 | [README](./On-Site_Examinations/Week11_36_UVa496/README.md) |
| 37 | 11 | UVa 10226 - Hardwood Species | ❌ Wrong Answer | 3 | [README](./On-Site_Examinations/Week11_37_UVa10226/README.md) |
| 38 | 11 | UVa 11233 - Deli Deli | ✅ AC | 3 | [README](./On-Site_Examinations/Week11_38_UVa11233/README.md) |
| 39 | 12 | UVa 11875 - Brick Game | ✅ AC | 2 | [README](./On-Site_Examinations/Week12_39_UVa11875/README.md) |
| 40 | 12 | UVa 11942 - Lumberjack Sequencing | ✅ AC | 1 | [README](./On-Site_Examinations/Week12_40_UVa11942/README.md) |
| 41 | 12 | UVa 11462 - Age Sort | ✅ AC | 1 | [README](./On-Site_Examinations/Week12_41_UVa11462/README.md) |
| 42 | 12 | UVa 10041 - Vito's Family | ❌ Wrong Answer | 6 | [README](./On-Site_Examinations/Week12_42_UVa10041/README.md) |
| 43 | 12 | UVa 11849 - CD | ✅ AC | 2 | [README](./On-Site_Examinations/Week12_43_UVa11849/README.md) |
| 44 | 12 | UVa 10057 - A Mid-Summer Night's Dream | ❌ Wrong Answer | 4 | [README](./On-Site_Examinations/Week12_44_UVa10057/README.md) |
| 45 | 12 | UVa 10684 - The Jackpot | ✅ AC | 1 | [README](./On-Site_Examinations/Week12_45_UVa10684/README.md) |
| 46 | 13 | UVa 12250 - Language Detection | ✅ AC | 2 | [README](./On-Site_Examinations/Week13_46_UVa12250/README.md) |
| 47 | 13 | UVa 12403 - Save Setu | ✅ AC | 1 | [README](./On-Site_Examinations/Week13_47_UVa12403/README.md) |
| 48 | 13 | UVa 11586 - Train Tracks | ✅ AC | 3 | [README](./On-Site_Examinations/Week13_48_UVa11586/README.md) |
| 49 | 13 | UVa 12503 - Robot Instructions | ✅ AC | 1 | [README](./On-Site_Examinations/Week13_49_UVa12503/README.md) |
| 50 | 13 | UVa 10878 - Decode the Tape | ❌ Wrong Answer | 3 | [README](./On-Site_Examinations/Week13_50_UVa10878/README.md) |
| 51 | 14 | UVa 12019 - Doom's Day Algorithm | ✅ AC | 1 | [README](./On-Site_Examinations/Week14_51_UVa12019/README.md) |
| 52 | 14 | UVa 11150 - Cola | ✅ AC | 5 | [README](./On-Site_Examinations/Week14_52_UVa11150/README.md) |
| 53 | 14 | UVa 10038 - Jolly Jumpers | ❌ Wrong Answer | 4 | [README](./On-Site_Examinations/Week14_53_UVa10038/README.md) |
| 54 | 15 | UVa 10922 - 2 the 9s | ✅ AC | 1 | [README](./On-Site_Examinations/Week15_54_UVa10922/README.md) |
| 55 | 15 | UVa 10812 - Beat the Spread! | ❌ Wrong Answer | 6 | [README](./On-Site_Examinations/Week15_55_UVa10812/README.md) |
| 56 | 15 | UVa 490 - Rotating Sentences | ❌ Wrong Answer | 1 | [README](./On-Site_Examinations/Week15_56_UVa490/README.md) |
| 57 | 16 (Final) | UVa 10921 - Find the Telephone | ❌ Wrong Answer | 10 | [README](./On-Site_Examinations/Week16_57_UVa10921/README.md) |
| 58 | 16 (Final) | UVa 11650 - Mirror Clock | ❌ Wrong Answer | 5 | [README](./On-Site_Examinations/Week16_58_UVa11650/README.md) |
| 59 | 16 (Final) | UVa 13178 - Is it multiple of 3? | ✅ AC | 7 | [README](./On-Site_Examinations/Week16_59_UVa13178/README.md) |

## Status

- 第 1–16 週（含期中考、期末考）已整理完成；第 17 週在 OJ 上沒有提交紀錄。
- 未 AC 的題目（11984、11827、11185、10611、10327、11547、494、458、401、10226、10041、10057、10878、10038、10812、490、10921、11650）需修正後重新提交，並將新版本放入對應的 src。
- 每題 README 中標示 ✍️ TODO 的段落（問題描述、思路、虛擬碼、反思）需由本人撰寫。
