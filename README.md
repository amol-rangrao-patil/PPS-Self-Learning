<div align="center">

# <span style="color:#2563EB">Programming Through Problem Solving</span>

<table align="center">
  <tr><th align="left">STUDENT</th><td>Amol Rangrao Patil</td></tr>
  <tr><th align="left">ROLL NUMBER / PRN</th><td>57</td></tr>
  <tr><th align="left">BRANCH</th><td>Computer Science and Engineering (Data Science)</td></tr>
  <tr><th align="left">DIVISION / BATCH</th><td>F3</td></tr>
  <tr><th align="left">ACADEMIC YEAR</th><td>2025-26</td></tr>
  <tr><th align="left">REPOSITORY</th><td><a href="https://github.com/amol-rangrao-patil/PPS-Self-Learning">github.com/amol-rangrao-patil/PPS-Self-Learning</a></td></tr>
</table>

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&weight=600&size=18&pause=1400&color=2563EB&center=true&vCenter=true&width=720&height=42&lines=C+Programming+%26+Problem+Solving;AI-Assisted+Debugging;File+Handling+in+C;PPS+Self-Learning" alt="Animated PPS topics" />

## 💻 PPS Self-Learning Module

[![Language](https://img.shields.io/badge/Language-C-A8B9CC?style=for-the-badge&logo=c&logoColor=white)](https://en.wikipedia.org/wiki/C_(programming_language))
[![Compiler](https://img.shields.io/badge/Compiler-GCC-4EAA25?style=for-the-badge&logo=gnu&logoColor=white)](https://gcc.gnu.org/)
[![Git](https://img.shields.io/badge/Tool-Git-F05032?style=for-the-badge&logo=git&logoColor=white)](https://git-scm.com/)
[![GitHub](https://img.shields.io/badge/Platform-GitHub-181717?style=for-the-badge&logo=github&logoColor=white)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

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

**Repository:** [PPS-Self-Learning](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

---

## <span style="color:#2563EB">🗂️ Assignment Overview</span>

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

### 1A — Syntax Error

**File:** [`assignment1_a.c`](assignment1_a.c)

| Problem | Error | Correction |
| :--- | :--- | :--- |
| Read and print age | Missing semicolon after `int age`; missing `&age` in `scanf` | Added `;` and changed input to `scanf("%d", &age)` |

```c
int age;
scanf("%d", &age);
printf("Your age is %d\n", age);
```

### 1B — Logical Error

**File:** [`assignment1_b.c`](assignment1_b.c)

| Problem | Error | Correction |
| :--- | :--- | :--- |
| Check pass or fail result | `=` assigned 40 instead of comparing marks | Used `marks >= 40` |

```c
if (marks >= 40) {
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

```c
while (count > 0) {
    printf("Count: %d\n", count);
    count--;
}

printf("Done!\n");
```

---

## <span style="color:#2563EB">📁 Assignment 2 — Writing and Reading a File</span>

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

### Student Records

| Roll Number | Name | Marks |
| :---: | :--- | :---: |
| 1 | Amol | 85.00 |
| 2 | Sagar | 78.00 |
| 3 | Priya | 92.00 |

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

Run the following commands from the repository directory:

```powershell
gcc .\assignment1_a.c -o assignment1_a.exe
.\assignment1_a.exe

gcc .\assignment1_b.c -o assignment1_b.exe
.\assignment1_b.exe

gcc .\assignment1_c.c -o assignment1_c.exe
.\assignment1_c.exe

gcc .\assignment2.c -o assignment2.exe
.\assignment2.exe

gcc .\assignment3.c -o assignment3.exe
.\assignment3.exe

gcc .\assignment5.c -o assignment5.exe
.\assignment5.exe
```

---

## <span style="color:#CA8A04">🎯 Learning Outcomes</span>

- Identify and fix syntax, logical and infinite-loop errors.
- Use AI tools to explain and correct C programs.
- Create, write, read and close text files.
- Use `fopen()`, `fprintf()`, `fgets()` and `fclose()` correctly.
- Use a `for` loop to process multiple records.
- Add clear comments to C source code.
- Maintain a public GitHub repository and README.
- Compile and test C programs using GCC.

---

<div align="center">

## 🌐 Repository

[![Open Repository](https://img.shields.io/badge/OPEN-PPS--Self--Learning-2563EB?style=for-the-badge&logo=github&logoColor=white)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

<img src="https://capsule-render.vercel.app/api?type=waving&height=120&section=footer&color=0:2563EB,100:7C3AED" alt="Footer" />

</div>
