<div align="center">

# <span style="color:#2563EB">Programming Through Problem Solving</span>

## 💻 PPS Self-Learning Module

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&weight=600&size=18&pause=1400&color=2563EB&center=true&vCenter=true&width=760&height=42&lines=Syntax+%26+Logic+Error+Fixes;File+Read+%26+Write;Loop-Based+Record+Handling;Compile+%26+Run+C+Programs" alt="Animated assignment work: debugging, file operations, loops, compiling and running" />

[![Language](https://img.shields.io/badge/Language-C-A8B9CC?style=for-the-badge&logo=c&logoColor=white)](https://en.wikipedia.org/wiki/C_(programming_language))
[![IDE](https://img.shields.io/badge/IDE-Dev--C%2B%2B-2563EB?style=for-the-badge)](https://www.bloodshed.net/)
[![Git](https://img.shields.io/badge/Tool-Git-F05032?style=for-the-badge&logo=git&logoColor=white)](https://git-scm.com/)
[![GitHub](https://img.shields.io/badge/Platform-GitHub-181717?style=for-the-badge&logo=github&logoColor=white)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

</div>

<div align="left">

## <span style="color:#2563EB">🧑‍🎓 Student Details</span>
<table width="100%" cellpadding="8" cellspacing="0">
  <tr><th align="left"><span style="color:#2563EB">STUDENT</span></th><td>Amol Rangrao Patil</td></tr>
  <tr><th align="left"><span style="color:#2563EB">ROLL NUMBER / PRN</span></th><td>57</td></tr>
  <tr><th align="left"><span style="color:#2563EB">BRANCH</span></th><td>Computer Science and Engineering (Data Science)</td></tr>
  <tr><th align="left"><span style="color:#2563EB">DIVISION / BATCH</span></th><td>F3</td></tr>
  <tr><th align="left"><span style="color:#2563EB">ACADEMIC YEAR</span></th><td>2026-27</td></tr>
  <tr><th align="left"><span style="color:#2563EB">REPOSITORY</span></th><td><a href="https://github.com/amol-rangrao-patil/PPS-Self-Learning">github.com/amol-rangrao-patil/PPS-Self-Learning</a></td></tr>
</table>

</div>

---

## <span style="color:#2563EB">📘 About This Repository</span>

This repository contains C programs created for the **Programming Through Problem Solving (PPS) Self-Learning Module**.

It covers:

- AI-assisted debugging of C programs
- Syntax, logical and infinite-loop errors
- Reading and writing text files
- Multiple-record storage using loops
- GitHub repository management
- AI-generated code comments

**Repository : ** [PPS-Self-Learning](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

---

## <span style="color:#7C3AED">🗂️ Assignment Overview</span>

| Assignment | Topic | Completed Work | Files |
| :---: | :--- | :--- | :--- |
| **1A** | Syntax error | Added the missing semicolon and passed `&age` to `scanf` | `assignment1_a.c` |
| **1B** | Logical error | Replaced `marks = 40` with `marks >= 40` | `assignment1_b.c` |
| **1C** | Infinite loop | Changed `count++` to `count--` | `assignment1_c.c` |
| **2** | File input/output | Wrote and reread a student record | `assignment2.c` |
| **3** | Multiple records | Stored and read three student records using a loop | `assignment3.c` |
| **4** | GitHub repository | Created a public repository and documented the project | `README.md` |
| **5** | Code documentation | Added clear comments explaining the file-handling code | `assignment5.c` |

---

## <span style="color:#DC2626">🧩 Assignment 1 — AI-Assisted Debugging</span>

Assignment 1 uses AI to find, explain and fix three common C programming errors.
The original mistakes and their corrections are shown below and in the
[Assignment 1 debugging report](<Assignment 1 - Debugging Report.pdf>).

### 1A — Syntax Error

**File:** [`assignment1_a.c`](assignment1_a.c)

| Problem | Error | Correction |
| :--- | :--- | :--- |
| Read and print age | Missing semicolon after `int age`; missing `&age` in `scanf` | Added `;` and changed input to `scanf("%d", &age)` |

<span style="color:#DC2626"><strong>🔴 Original code — errors</strong></span>
```c
int age
scanf("%d", age);
```

### 1B — Logical Error

**File:** [`assignment1_b.c`](assignment1_b.c)

| Problem | Error | Correction |
| :--- | :--- | :--- |
| Check pass or fail result | `=` assigned 40 instead of comparing marks | Used `marks >= 40` |

<span style="color:#DC2626"><strong>🔴 Original code — error</strong></span>
```c
if (marks = 40) {
    printf("Student has passed!\n");
} else {
    printf("Student has failed.\n");
}
```

### 1C — Infinite Loop

**File:** [`assignment1_c.c`](assignment1_c.c)

| Problem | Error | Correction |
| :--- | :--- | :--- |
| Print countdown from 5 to 1 | `count++` kept the counter greater than zero | Changed `count++` to `count--` |

<span style="color:#DC2626"><strong>🔴 Original code — error</strong></span>
```c
while (count > 0) {
    printf("Count: %d\n", count);
    count++;
}
```

---

## <span style="color:#0EA5E9">📁 Assignment 2 — Writing and Reading a File</span>

**Source:** [`assignment2.c`](assignment2.c)

This program stores a roll number and name in `student.txt`, closes the file, reopens it and displays the saved data.

| Step | Function or Operation | Purpose |
| :---: | :--- | :--- |
| 1 | `int rollNo` and `char name[50]` | Store student details |
| 2 | `fopen("student.txt", "w")` | Open or create the file for writing |
| 3 | `scanf()` | Accept roll number and name |
| 4 | `fprintf()` | Write formatted data into the file |
| 5 | `fclose()` | Save and close the file |
| 6 | `fopen("student.txt", "r")` | Reopen the file for reading |
| 7 | `fgets()` | Read and print each line |
| 8 | `fclose()` | Close the file after reading |

---

## <span style="color:#EA580C">🧾 Assignment 3 — Multiple Student Records</span>

**Source:** [`assignment3.c`](assignment3.c)

This program uses a `for` loop to accept three student records and store them in `class_records.txt`.

| Step | Function or Operation | Purpose |
| :---: | :--- | :--- |
| 1 | `int n = 3` | Set the number of records |
| 2 | `fopen("class_records.txt", "w")` | Create or overwrite the file |
| 3 | `for (int i = 0; i < n; i++)` | Repeat input three times |
| 4 | `scanf()` | Accept roll number, name and marks |
| 5 | `fprintf()` | Write one record per line |
| 6 | `fclose()` | Save all records |
| 7 | `fopen("class_records.txt", "r")` | Reopen the file for reading |
| 8 | `fgets()` | Read and print all records |

**Result:** The program writes three entered records to the file, then reads and displays them in the terminal.

---

## <span style="color:#16A34A">🌐 Assignment 4 — GitHub Repository</span>

The repository is stored publicly on GitHub for code access and version tracking.

| Requirement | Implementation |
| :--- | :--- |
| Repository name | `PPS-Self-Learning` |
| Repository visibility | Public |
| Project documentation | `README.md` |
| Source files | Assignment 1–5 C files |
| Version history | Descriptive GitHub commits |

**Repository:** [PPS-Self-Learning](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

---

## <span style="color:#9333EA">🤖 Assignment 5 — AI Code Documentation</span>

**File:** [`assignment5.c`](assignment5.c)

This file contains the working Assignment 3 program with clear comments describing:

- Variable declarations
- The purpose of `n`
- Opening files in write mode
- Reading roll number, name and marks
- Writing records using `fprintf()`
- Reopening files in read mode
- Reading records using `fgets()`
- Closing files using `fclose()`
- Loop repetition and end-of-file handling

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
└── README.md
```

---

## <span style="color:#9333EA">⚙️ Compile and Run</span>

Open the required `.c` file in **Dev-C++**, then select **Execute → Compile & Run** (or press **F11**). Enter the requested values in the console when prompted.

| Program | Run-time input |
| :--- | :--- |
| `assignment1_a.c` | Enter an age |
| `assignment1_b.c` | Uses the sample mark value in the program |
| `assignment1_c.c` | Runs the countdown automatically |
| `assignment2.c` | Enter one roll number and name |
| `assignment3.c`, `assignment5.c` | Enter roll number, name and marks for three students |

---

<div align="center">

## <span style="color:#2563EB">🤝 Connect With Me</span>

<a href="https://www.linkedin.com/in/amol-rangrao-patil/">
  <img src="https://img.shields.io/badge/LinkedIn-Connect-0A66C2?style=for-the-badge&logo=linkedin&logoColor=white" alt="LinkedIn" />
</a>
<a href="https://www.instagram.com/amol_insta_now">
  <img src="https://img.shields.io/badge/Instagram-Follow-E4405F?style=for-the-badge&logo=instagram&logoColor=white" alt="Instagram" />
</a>
<a href="https://github.com/amol-rangrao-patil">
  <img src="https://img.shields.io/badge/GitHub-Follow-181717?style=for-the-badge&logo=github&logoColor=white" alt="GitHub" />
</a>

<img src="https://capsule-render.vercel.app/api?type=waving&height=120&section=footer&color=0:2563EB,100:7C3AED" alt="Footer" />

</div>
