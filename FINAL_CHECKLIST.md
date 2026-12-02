# CE101 final checklist

Audited against the six-page Altınbaş University assignment handout. Each question is worth 20 points. The report page numbers below refer to the seven-page local review copy.

## Questions 1–5

| Requirement | Status | Verified evidence |
| --- | --- | --- |
| Q1.a Define time complexity and input size | COMPLETE | `report.pdf` p. 1 explains work growth and defines `n` as the number of prices. |
| Q1.b Define space complexity and auxiliary memory | COMPLETE | `report.pdf` p. 1 separates input storage from working memory. |
| Q1.c Explain Big O and the three growth patterns | COMPLETE | `report.pdf` p. 1 gives examples and explains the effect of doubling `n`. |
| Q1.d Give an original C example and relative operation counts | COMPLETE | `report.pdf` p. 1 gives `countRises` and 9, 99, and 999 comparisons for 10, 100, and 1,000 inputs. |
| Q1.e Give a practical reason for efficiency | COMPLETE | `report.pdf` p. 1 connects input growth to user waiting time. |
| Q2.a Explain the objective and buy-before-sell rule | COMPLETE | `report.pdf` p. 2 explains the legal trade and zero-profit cases. |
| Q2.b Explain all seven named variables | COMPLETE | The table on p. 2 covers every named variable in `original.c`. |
| Q2.c Explain every loop and the important conditions | COMPLETE | P. 2 explains the short-input guard, both gain comparisons, the final scan, and `buy + 1`, with source lines. |
| Q2.d Explain `main` through return | COMPLETE | P. 2 follows the two arrays, their lengths, the calls, both printed results, and the exit status. |
| Q3.a Record predictions before executing the starter | COMPLETE | P. 3 gives the two pre-run predictions, `Test 1: 5` and `Test 2: 0`, with reasons. |
| Q3.b Run the handout baseline and capture actual output | COMPLETE | `screenshots/test_original.png` and p. 3 show the C99 GNU GCC compile command, execution, and both outputs. |
| Q3.c Compare predicted and observed outputs | COMPLETE | P. 3 records agreement and explains how the loop results account for it. |
| Q3.d Trace representative iterations | COMPLETE | P. 3 shows both indices, both prices, profit, the per-buy best, and the later overall maximum. Temporary logging verified the displayed rows. |
| Q3.e Run two additional arrays, including an edge case | COMPLETE | P. 4 gives pre-run predictions and observed profits 2 and 0. `tests/extra_tests.c` calls the starter, and `screenshots/extra_tests.png` shows the commands and results. |
| Q4.a Justify the original time complexity | COMPLETE | P. 5 derives `n(n - 1) / 2` profit calculations and accounts for the final scan. |
| Q4.b Identify repeated work | COMPLETE | P. 5 explains why a sale day is revisited for multiple earlier buys. |
| Q4.c Explain and justify the faster algorithm before code | COMPLETE | P. 5 explains why the running minimum comes from an earlier day and why one candidate per sale suffices. |
| Q4.d Provide and test `optimized_time.c` | COMPLETE | Its standalone `main` and the comparison suite passed. Pp. 4–5 document the implementation and results. |
| Q4.e Compare original and optimized time | COMPLETE | P. 5 explains O(n²) versus O(n) using operation growth. |
| Q5.a Analyze the starter’s auxiliary space | COMPLETE | P. 6 identifies the variable-length array, input storage, and fixed-size variables. |
| Q5.b Provide and test `optimized_space.c` | COMPLETE | P. 6 explains the identical runnable single-pass files and O(1) extra space. Both files compiled and ran independently. |
| Q5.c Compare time and space and discuss a trade-off | COMPLETE | P. 6 compares all three files and explains the cost of retaining per-buy gains for later lookup. |
| Q5.d Document and evaluate actual AI use | COMPLETE | P. 7 identifies OpenAI Codex and Ollama with Qwen3-Coder 30B. It records three exact prompts and replies, explains accepted and rejected advice, and documents the checks. |
| Personally verify the work and explain the submitted code | NEEDS MY INPUT | Run `CC=gcc-16 sh tests/run_tests.sh`. Review the two starter loop stages, the earlier-price rule, the space calculation, and the AI disclosure. |

## Build and evidence

| Requirement | Status | Verified evidence |
| --- | --- | --- |
| Preserve and compare the starter | COMPLETE | Backed up `original.c` and checked all 39 lines against handout p. 2 after whitespace normalization. Its SHA-256 remained unchanged. |
| Compile and run all three standalone C files | COMPLETE | Homebrew GNU GCC 16.1.0 built the files independently in C99 mode with `-Wall -Wextra`. The test script also passed with `-Werror`. |
| Run standard and edge cases | COMPLETE | Both starter arrays and all nine fixed cases passed across all three implementations, including one day, two-day gain and loss, both minimum/maximum orderings, flat prices, and the price limits. See p. 4 and `tests/verify.c`. |
| Verify against an independent reference | COMPLETE | `tests/verify.c` checked all three results against a sale-first enumerator. All 5,000 small random arrays from seed 121 passed. |
| Provide genuine terminal evidence | COMPLETE | Both PNGs were captured directly from macOS Terminal windows after the corresponding programs ran. The commands and outputs were visually checked. |
| Reopen and inspect the finished PDF | COMPLETE | All seven pages of `report.pdf` were rendered and visually inspected. Text, headings, tables, code, page numbers, and screenshot placement were checked. The three cover fields were tested on a copy. |
| Provide reproducible commands and a file inventory | COMPLETE | The `README.md` build block was run successfully. It documents the files, cases, complexities, report, and screenshots. |

## Repository and submission

| Requirement | Status | Verified evidence or remaining action |
| --- | --- | --- |
| Preserve the initialized Git repository | COMPLETE | The existing repository is in `~/Desktop/odev`. Its initial branch was `main` with no commits and no remote. |
| Provide the required source files, README, report, and screenshots | COMPLETE | All required deliverables are present in the local working tree. |
| Include the required README in the GitHub submission | NOT COMPLETED | `README.md` is complete locally. The student requested that it and `tests/` remain excluded from Git. The handout requires the README in the public repository. |
| Include course, term, assignment, and LeetCode problem and link | COMPLETE | `report.pdf` p. 1 includes the identifying details and the verified LeetCode problem link. |
| Supply student name and ID | COMPLETE | The student filled both cover fields in `report.pdf`. The saved field values were preserved and verified. |
| Configure the public GitHub destination and include its verified URL | COMPLETE | The student configured `origin` and authorized publication. The public [GitHub repository](https://github.com/yunusemre274/CE_101_Assignment) is listed in the report and local README. |
| Publish the source code, report, and screenshots | COMPLETE | The three C files, `report.pdf`, and both Terminal captures were committed and pushed to `main`. |
| Verify the uploaded repository anonymously | COMPLETE | Confirmed public visibility and downloaded the six published source and evidence files without authentication. Each matched the corresponding Git blob byte for byte. |
| Submit the repository URL in the university LMS | NOT COMPLETED | Paste the verified public URL in the LMS by December 2, 2026 at 23:59 Türkiye time, as specified in the handout. |
