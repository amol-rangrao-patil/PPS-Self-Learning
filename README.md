# <span style="color:#2563EB">Programming for Problem Solving</span>

<div align="center">

## 🚀 PPS - Self-Learning Module

![C](https://img.shields.io/badge/Language-C-A8B9CC?style=for-the-badge&logo=c&logoColor=white)
![GCC](https://img.shields.io/badge/Compiler-GCC-4EAA25?style=for-the-badge&logo=gnu&logoColor=white)
![Git](https://img.shields.io/badge/Tool-Git-F05032?style=for-the-badge&logo=git&logoColor=white)
![GitHub](https://img.shields.io/badge/Platform-GitHub-181717?style=for-the-badge&logo=github&logoColor=white)
![Status](https://img.shields.io/badge/Status-In%20Progress-F59E0B?style=for-the-badge)

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&weight=700&size=22&pause=1000&color=2563EB&center=true&vCenter=true&width=760&lines=AI-Assisted+Debugging;C+File+Handling;GitHub+Version+Control;PPS+Assignments+1+to+5" alt="Animated PPS skills" />

**A complete PPS self-learning repository covering C programming, debugging, file handling, GitHub workflow, documentation and reflection.**

</div>

---

## <span style="color:#7C3AED">👤 Student Details</span>

| Field | Information |
| :--- | :--- |
| **Student Name** | Amol Rangrao Patil |
| **Roll Number / PRN** | 57 |
| **Course** | Programming for Problem Solving (PPS) |
| **Branch / Department** | B.Tech CSE (Data Science) |
| **Class / Division** | F3 |
| **College** | D. Y. Patil College of Engineering & Technology, Kolhapur |
| **Academic Year** | 2026-2027 |

---

## <span style="color:#0F766E">📚 Repository Overview</span>

This repository is the practical submission for the PPS Self-Learning Module. It demonstrates:

- C programming fundamentals and problem-solving.
- AI-assisted identification and correction of programming errors.
- Reading from and writing to text files.
- Storing and retrieving multiple records using loops.
- Git and GitHub repository management.
- Clear source-code comments and technical documentation.

---

## <span style="color:#1D4ED8">🗂️ Assignment Index</span>

| Assignment | Topic | Deliverable |
| :---: | :--- | :--- |
| **1A** | Syntax error debugging | `assignment1_a.c` |
| **1B** | Logical error debugging | `assignment1_b.c` |
| **1C** | Infinite-loop debugging | `assignment1_c.c` |
| **2** | Basic file input and output | `assignment2.c`, `student.txt` |
| **3** | Multiple records using loops | `assignment3.c`, `class_records.txt` |
| **4** | GitHub repository and README | Public repository, commit history, `README.md` |
| **5** | AI-generated code documentation | `assignment5.c` |

---

## <span style="color:#DC2626">🧩 Assignment 1 - AI-Assisted Debugging</span>

> Identify the problem and error, correct the code, and keep only short comments inside the source files.

### Assignment 1A - Syntax Error

**Source:** [`assignment1_a.c`](assignment1_a.c)

**Problem:** Read an age and print it.

**Error:** `int age` was missing a semicolon, and `scanf` did not pass `&age`.

| Correction | Updated Code |
| :--- | :--- |
| Added semicolon after the declaration | `int age;` |
| Passed the variable address to `scanf` | `scanf("%d", &age);` |

### Assignment 1B - Logical Error

**Source:** [`assignment1_b.c`](assignment1_b.c)

**Problem:** Check whether a student passed or failed.

**Error:** `=` assigned `40` to `marks` instead of comparing `marks` with `40`.

| Correction | Updated Code |
| :--- | :--- |
| Used the comparison operator | `if (marks >= 40)` |
| Added separate pass/fail output | `printf("Student has passed!\n");` |

### Assignment 1C - Infinite Loop

**Source:** [`assignment1_c.c`](assignment1_c.c)

**Problem:** Print a countdown from 5 to 1.

**Error:** `count++` kept the loop condition true indefinitely.

| Correction | Updated Code |
| :--- | :--- |
| Decreased the counter | `count--;` |
| Stopped when the counter reached zero | `while (count > 0)` |

```c
int count = 5;

while (count > 0) {
    printf("Count: %d\n", count);
    count--;
}
```

---

## <span style="color:#2563EB">📁 Assignment 2 - Basic File I/O</span>

**Source:** [`assignment2.c`](assignment2.c)  
**Data File:** [`student.txt`](student.txt)

The program performs proper file-handling operations:

1. Accepts a roll number and name.
2. Opens `student.txt` in write mode.
3. Uses `fprintf()` to write formatted data.
4. Closes the file after writing.
5. Reopens the file in read mode.
6. Uses `fgets()` to read and print every line.
7. Closes the file again after reading.

| Function / Mode | Purpose |
| :--- | :--- |
| `fopen("student.txt", "w")` | Creates the file or overwrites existing content |
| `fprintf()` | Writes formatted student details |
| `fclose()` | Saves and closes the file |
| `fopen("student.txt", "r")` | Opens the file for reading |
| `fgets()` | Reads one line at a time |

**Generated student.txt:**

```text
Roll Number: 57
Name: Amol
```

---

## <span style="color:#EA580C">🧾 Assignment 3 - Multiple Student Records</span>

**Source:** [`assignment3.c`](assignment3.c)  
**Data File:** [`class_records.txt`](class_records.txt)

The program uses a `for` loop to input exactly three student records and write each record to `class_records.txt`.

### Student Records

| Roll Number | Name | Marks |
| :---: | :--- | :---: |
| 1 | Amol | 85.00 |
| 2 | Sagar | 78.00 |
| 3 | Priya | 92.00 |

**Generated class_records.txt:**

```text
Roll: 1 | Name: Amol | Marks: 85.00
Roll: 2 | Name: Sagar | Marks: 78.00
Roll: 3 | Name: Priya | Marks: 92.00
```

### Important Operations

- `"w"` creates or overwrites the file before writing.
- `fprintf()` writes each student record in a consistent format.
- `"r"` reopens the file for reading.
- `fgets()` reads and prints every stored line.
- `fclose()` closes both file operations safely.
- `NULL` file checks prevent the program from continuing after an open failure.

---

## <span style="color:#16A34A">🌐 Assignment 4 - GitHub Repository</span>

**Deliverables:** Public GitHub repository, `README.md`, source-code files, generated text files and commit history.

### Repository Setup

```powershell
git init
git add .
git commit -m "Initial PPS assignment submission"
git branch -M main
git remote add origin https://github.com/amol-rangrao-patil/PPS-Self-Learning.git
git push -u origin main
```

### Recommended Updates

```powershell
git add README.md assignment1_a.c assignment1_b.c assignment1_c.c
git commit -m "Add Assignment 1 debugging programs"
git push

git add assignment2.c student.txt
git commit -m "Add Assignment 2 file handling program"
git push

git add assignment3.c assignment5.c class_records.txt
git commit -m "Add Assignment 3 and 5 file handling comments"
git push
```

Repository: [PPS-Self-Learning](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

---

## <span style="color:#9333EA">🤖 Assignment 5 - AI-Documented Code</span>

**Source:** [`assignment5.c`](assignment5.c)

This file presents Assignment 3 with clear, short comments. The comments explain:

- Variable declarations and their purposes.
- Opening files in write and read modes.
- Reading roll number, name and marks.
- Writing records with `fprintf()`.
- Reading records with `fgets()`.
- Closing files and handling `NULL` errors.
- Loop repetition and end-of-file detection.

---

## <span style="color:#0891B2">🗂️ Repository Structure</span>

```text
PPS-Self-Learning/
├── assignment1_a.c
├── assignment1_b.c
├── assignment1_c.c
├── assignment2.c
├── assignment3.c
├── assignment5.c
├── student.txt
├── class_records.txt
└── README.md
```

---

## <span style="color:#9333EA">⚙️ Compile and Run</span>

Run commands from the repository root.

### GCC - Assignments 1A, 1B and 1C

```powershell
gcc .\assignment1_a.c -o assignment1_a.exe
.\assignment1_a.exe

gcc .\assignment1_b.c -o assignment1_b.exe
.\assignment1_b.exe

gcc .\assignment1_c.c -o assignment1_c.exe
.\assignment1_c.exe
```

### GCC - Assignments 2, 3 and 5

```powershell
gcc .\assignment2.c -o assignment2.exe
.\assignment2.exe

gcc .\assignment3.c -o assignment3.exe
.\assignment3.exe

gcc .\assignment5.c -o assignment5.exe
.\assignment5.exe
```

---

## <span style="color:#EA580C">🎯 Learning Outcomes</span>

- Write, compile and run C programs using GCC.
- Understand syntax, logical and loop-related errors.
- Use AI tools responsibly to guide debugging and documentation.
- Perform file operations using `fopen()`, `fprintf()`, `fgets()` and `fclose()`.
- Store and retrieve structured text records.
- Use Git and GitHub for version control and project submission.
- Prepare clear, professional technical documentation.

---

## <span style="color:#CA8A04">🗓️ Submission Timeline</span>

| Date | Submission |
| :--- | :--- |
| **November 14** | Assignment 1 and initial repository setup |
| **December 15** | Assignments 2 and 3 |
| **December 26** | Assignments 4 and 5 |
| **December 31** | Final PDF and hardcopy submission |

---

## <span style="color:#DB2777">📄 Final PDF Report Structure</span>

The PDF report must use the following section order:

1. **Cover Page**
2. **GitHub Repository Proof**
3. **Assignment 1 - Debugging Report**
4. **Assignment 2 - File I/O**
5. **Assignment 3 - Multiple Records**
6. **Assignment 4 - GitHub Verification**
7. **Assignment 5 - Final Integration and Reflection**

The report should include the final source code, screenshots or terminal output, generated text files, repository link, commit history and a short reflection for each assignment.

---

## <span style="color:#CA8A04">🎤 Viva Notes</span>

- `&` in `scanf()` passes the address of a variable.
- `=` assigns a value; `==` compares values.
- `>=` means greater than or equal to.
- `"w"` creates or overwrites a file.
- `"r"` opens a file for reading.
- `fclose()` closes an open file.
- `fgets()` reads one line and returns `NULL` at end of file.
- `for` loops repeat an operation a fixed number of times.
- `%49s` reads one word while reserving space for the string terminator.
- Always match `fopen()` with `fclose()`.

---

## <span style="color:#15803D">✅ Submission Checklist</span>

- [x] Assignment 1A syntax correction completed
- [x] Assignment 1B logical correction completed
- [x] Assignment 1C infinite-loop correction completed
- [x] Assignment 2 file I/O completed
- [x] Assignment 3 multiple-record loop completed
- [x] Assignment 5 comments completed
- [x] `student.txt` created
- [x] `class_records.txt` created
- [x] C programs compiled and tested with GCC
- [x] README documentation completed
- [ ] Repository remains public
- [ ] Commit history verified
- [ ] Final PDF report prepared in the required order
- [ ] Hardcopy submission prepared

---

<div align="center">

## 🌐 Repository Link

[![GitHub](https://img.shields.io/badge/OPEN-PPS--Self--Learning-2563EB?style=for-the-badge&logo=github&logoColor=white)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

**Programming for Problem Solving | 2026-2027**

![Footer](https://capsule-render.vercel.app/api?type=waving&height=120&section=footer&color=0:2563EB,100:7C3AED)

</div>
