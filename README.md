<div align="center">

# <span style="color:#2563EB">Programming Through Problem Solving</span>

## 💻 PPS Self-Learning Module

[![Course](https://img.shields.io/badge/Course-PPS-2563EB?style=for-the-badge)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)
[![Language](https://img.shields.io/badge/Language-C-A8B9CC?style=for-the-badge&logo=c&logoColor=white)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-4EAA25?style=for-the-badge&logo=gnu&logoColor=white)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)
[![GitHub](https://img.shields.io/badge/Platform-GitHub-181717?style=for-the-badge&logo=github&logoColor=white)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)
[![Marks](https://img.shields.io/badge/Total-50%20Marks-7C3AED?style=for-the-badge)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&weight=700&size=22&pause=1000&color=2563EB&center=true&vCenter=true&width=760&lines=AI-Assisted+Debugging;C+File+Handling;GitHub+Version+Control;PPS+Assignments+1+to+5" alt="Animated PPS topics" />

**Submission-ready repository for C Programming, AI-assisted debugging, file handling and GitHub self-learning.**

</div>

---

## <span style="color:#2563EB">📘 Repository Overview</span>

This repository contains the complete submission for the **Programming Through Problem Solving (PPS) Self-Learning Module**.

The work demonstrates:

- Identification and correction of syntax, logical and infinite-loop errors.
- Permanent data storage using C file-handling functions.
- Multiple student-record management using a `for` loop.
- Public repository setup and descriptive GitHub commit history.
- AI-assisted source-code documentation and final integration.

> **Repository:** [PPS-Self-Learning](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

> **Visibility:** Public

> **Final Submission:** 1 PDF Report + Live GitHub Repository Link

---

## <span style="color:#2563EB">🗂️ Assignment Index</span>

| Assignment | Topic | Required Deliverables |
| :---: | :--- | :--- |
| **1** | AI Coding Tutor and Error Debugging | `assignment1_a.c`, `assignment1_b.c`, `assignment1_c.c` |
| **2** | Basic File I/O | `assignment2.c`, `student.txt` |
| **3** | Multiple Student Records | `assignment3.c`, `class_records.txt` |
| **4** | GitHub Repository and README | Public repository, commit history and `README.md` |
| **5** | AI Code Documentation | Commented `assignment5.c` |

`assignment1.c` may be used as a combined Assignment 1 deliverable; the separate `assignment1_a.c`, `assignment1_b.c` and `assignment1_c.c` files document each debugging category clearly.

---

## <span style="color:#DC2626">🧩 Assignment 1 — AI Coding Tutor</span>

> **Objective:** Use AI tools to identify, explain and correct syntax errors, logical errors and infinite loops.

### 1A — Syntax Error

**Source:** [`assignment1_a.c`](assignment1_a.c)

**Original Problem**

Read the student's age and print it.

**Error Found**

- `int age` was missing a semicolon.
- `scanf("%d", age)` did not provide the address of `age`.

**Corrections**

```c
int age;
scanf("%d", &age);
printf("Your age is %d\n", age);
```

- Added `;` after the integer declaration.
- Added `&age` so `scanf` stores the input in the variable.

### 1B — Logical Error

**Source:** [`assignment1_b.c`](assignment1_b.c)

**Original Problem**

Check whether a student with marks 35 has passed or failed.

**Error Found**

- `marks = 40` assigned 40 to `marks`.
- The `if` condition did not compare the student's marks.

**Correction**

```c
if (marks >= 40) {
    printf("Student has passed!\n");
} else {
    printf("Student has failed.\n");
}
```

### 1C — Infinite Loop

**Source:** [`assignment1_c.c`](assignment1_c.c)

**Original Problem**

Print a countdown from 5 to 1.

**Error Found**

- `count++` prevented `count` from reaching zero.
- The `while (count > 0)` condition remained true, creating an infinite loop.

**Correction**

```c
while (count > 0) {
    printf("Count: %d\n", count);
    count--;
}
```

**Final PDF Evidence**

- AI prompt used for each snippet.
- Short explanation of each error.
- Final corrected source code.
- Screenshot of successful program output.

---

## <span style="color:#2563EB">📁 Assignment 2 — Writing and Reading a File</span>

**Source:** [`assignment2.c`](assignment2.c)  
**Data File:** [`student.txt`](student.txt)

### Objective

Save student data permanently in `student.txt`, instead of losing it when the terminal closes.

### Program Flow

1. Declare `rollNo` and `name`.
2. Open `student.txt` in write mode `"w"`.
3. Accept roll number and name.
4. Write the values using `fprintf()`.
5. Close the file using `fclose()`.
6. Reopen the file in read mode `"r"`.
7. Read and print every line using `fgets()`.
8. Close the file after reading.

### File Operations

| Function | Meaning |
| :--- | :--- |
| `FILE *file` | File pointer used to manage the opened file |
| `fopen("student.txt", "w")` | Creates a new file or clears existing content |
| `fprintf(file, ...)` | Writes formatted data into the file |
| `fclose(file)` | Saves and closes the file |
| `fopen("student.txt", "r")` | Opens the file for reading |
| `fgets(buffer, size, file)` | Reads text line by line |
| `NULL` | Indicates a file-opening failure or end of file |

### Generated Data

```text
Roll Number: 57
Name: Amol
```

**Final PDF Evidence:** source code, input/output screenshot and the data saved in `student.txt`.

---

## <span style="color:#EA580C">🧾 Assignment 3 — Multiple Student Records</span>

**Source:** [`assignment3.c`](assignment3.c)  
**Data File:** [`class_records.txt`](class_records.txt)

### Objective

Use a `for` loop to accept and store three student records in `class_records.txt`.

### Student Records

| Roll Number | Name | Marks |
| :---: | :--- | :---: |
| 1 | Amol | 85.00 |
| 2 | Sagar | 78.00 |
| 3 | Priya | 92.00 |

### Generated File

```text
Roll: 1 | Name: Amol | Marks: 85.00
Roll: 2 | Name: Sagar | Marks: 78.00
Roll: 3 | Name: Priya | Marks: 92.00
```

### Important Concepts

- `"w"` creates or overwrites the file before the loop begins.
- `for (int i = 0; i < n; i++)` repeats input for three students.
- `fprintf()` writes one complete record per iteration.
- `"r"` reopens the file for reading.
- `fgets()` reads each record until it returns `NULL`.
- `fclose()` safely closes both the write and read connections.

**Final PDF Evidence:** source code, screenshot for three entered records and terminal output.

---

## <span style="color:#16A34A">🌐 Assignment 4 — GitHub Repository and README</span>

### Objective

Create a cloud-based engineering portfolio, upload the C programs and maintain a clear README and commit history.

### Repository Setup

1. Sign in to GitHub.
2. Create a public repository named **PPS-Self-Learning**.
3. Set the description: **C Programming & Problem Solving Self-Learning Module**.
4. Initialize it with a `README.md` file.
5. Upload `assignment1.c`, `assignment2.c`, `assignment3.c`, `assignment5.c` and related text files.
6. Use descriptive commit messages for every update.

### Web Upload Steps

1. Open the repository.
2. Select **Add file → Upload files**.
3. Drag and drop the completed files.
4. Enter a clear commit message.
5. Select **Commit changes**.

### Example Commit Messages

```text
Add Assignment 1 debugging programs
Add Assignment 2 file handling program
Add Assignment 3 multiple-record program
Add Assignment 5 with AI documentation and comments
Update README for PPS submission
```

**Repository:** [PPS-Self-Learning](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

**Final PDF Evidence:** repository homepage screenshot and commit-history screenshot.

---

## <span style="color:#9333EA">🤖 Assignment 5 — AI Code Documentation</span>

**Source:** [`assignment5.c`](assignment5.c)

### Objective

Use AI to add clear, professional comments that explain every important part of the working Assignment 3 program.

### AI Prompt

```text
Please add clear, professional, line-by-line comments to this C file-handling
code so a beginner engineering student can easily understand fopen, fprintf,
fgets, fclose, loops and variables.
```

### Verification

1. Copy Assignment 3 code into VS Code or an online C compiler.
2. Add the AI-generated comments.
3. Compile it locally.
4. Run it and verify that all three records are stored and printed.
5. Save the verified file as `assignment5.c`.
6. Upload it with a proper commit message.

**Final PDF Evidence:** AI prompt, fully commented source code and successful terminal screenshot.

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

## <span style="color:#9333EA">⚙️ Write, Test and Run</span>

Code can be written and tested using VS Code, Code::Blocks, OnlineGDB or the Programiz C Compiler.

### GCC Commands

Open a terminal in the repository directory and run:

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

For online compilers:

1. Paste the C source code.
2. Select **Run**.
3. Enter required input in the output console.
4. Verify the output.
5. Save or capture the code and screenshot.

---

## <span style="color:#EA580C">🎯 Learning Outcomes</span>

- Write and compile C programs using GCC or an online compiler.
- Identify and correct syntax, logical and loop errors.
- Use AI tools responsibly for debugging and documentation.
- Read and write permanent data using text files.
- Use `fprintf()`, `fgets()`, `fopen()` and `fclose()` correctly.
- Process structured information using loops.
- Maintain an organized public repository.
- Create a clear README and meaningful commit history.
- Compile screenshots, code and reflection into a professional PDF report.

---

## <span style="color:#DB2777">📄 Final PDF and Hardcopy Structure</span>

The final PDF must contain every section below in exactly this order:

### Page 1 — Cover Page

- Course: **Programming Through Problem Solving (PPS)**
- Module: **C Programming, AI-Assisted Debugging, File Handling & GitHub Self-Learning Module**
- Full name
- Roll number / PRN
- Branch / department
- Division / batch
- Academic year: **2026-2027**
- Live repository link

### Page 2 — GitHub Repository Proof

- Repository homepage screenshot showing uploaded C files and `README.md`.
- Commit-history screenshot showing descriptive commit notes.

### Page 3 — Assignment 1 Debugging Report

- Syntax error prompt, explanation, corrected `assignment1_a.c` and output screenshot.
- Logical error prompt and explanation, corrected `assignment1_b.c` and output screenshot.
- Infinite-loop prompt and explanation, corrected `assignment1_c.c` and output screenshot.

### Page 4 — Assignment 2 File I/O

- Two-sentence description of permanent file storage.
- Full `assignment2.c` source code.
- Terminal screenshot showing input prompts and data read from `student.txt`.

### Page 5 — Assignment 3 Multiple Records

- Two-sentence description of storing three records.
- Full `assignment3.c` source code.
- Terminal screenshot showing input and formatted output.

### Page 6 — Assignment 4 GitHub Verification

- Rendered `README.md` screenshot.
- Directory list confirming the uploaded Assignment 1–3 files.

### Page 7 — Assignment 5 AI Documentation

- AI documentation prompt.
- Fully commented `assignment5.c` source code.
- Successful terminal screenshot.
- Final reflection of 3–4 sentences.

---

## <span style="color:#CA8A04">🗓️ Submission Timeline</span>

| Date | Required Work |
| :--- | :--- |
| **November 14** | Complete Assignment 1 and create the public GitHub repository |
| **December 15** | Complete and upload Assignments 2 and 3 |
| **December 26** | Complete and upload Assignments 4 and 5 |
| **December 31** | Final PDF report and hardcopy submission deadline |

---

## <span style="color:#15803D">✅ Submission Checklist</span>

- [ ] Repository is public
- [ ] Repository name is `PPS-Self-Learning`
- [ ] Assignment 1A, 1B and 1C source files are uploaded
- [ ] Assignment 2 code and `student.txt` are uploaded
- [ ] Assignment 3 code and `class_records.txt` are uploaded
- [ ] `assignment5.c` is uploaded and locally tested
- [ ] `README.md` is complete and renders correctly
- [ ] Commit history contains descriptive messages
- [ ] Output screenshots are clear and readable
- [ ] AI prompts and explanations are included
- [ ] PDF follows all seven required pages in the specified order
- [ ] Live repository link is included in the cover page
- [ ] Final PDF/hardcopy is ready before December 31

---

<div align="center">

## 🌐 Repository

[![Open Repository](https://img.shields.io/badge/OPEN-PPS--Self--Learning-2563EB?style=for-the-badge&logo=github&logoColor=white)](https://github.com/amol-rangrao-patil/PPS-Self-Learning)

**Programming Through Problem Solving • 2026-2027**

<img src="https://capsule-render.vercel.app/api?type=waving&height=120&section=footer&color=0:2563EB,100:7C3AED" alt="Footer animation" />

</div>
