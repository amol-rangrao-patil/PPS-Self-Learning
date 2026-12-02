# 🎓 PPS Self-Learning Module

### ✨ Learn • 💻 Build • 🧪 Test • 📄 Document

![Language: C](https://img.shields.io/badge/Language-C-00599C?logo=c&logoColor=white)
![PPS module](https://img.shields.io/badge/Module-PPS%20Self--Learning-6C3EB5)
![Academic year](https://img.shields.io/badge/Academic%20Year-2025--26-2E8B57)
![Assignments](https://img.shields.io/badge/Assignments-1--5-F59E0B)
![Compilers](https://img.shields.io/badge/Compiler-GCC%20%7C%20Clang-007ACC)

Programs and submission materials for the Programming for Problem Solving (PPS) self-learning module.

## 🧑‍🎓 Student details

| Field | Details |
|---|---|
| Name | Amol Rangrao Patil |
| Roll number / PRN | 57 |
| Branch | Computer Science and Engineering (Data Science) |
| Division / batch | F3 |
| Academic year | 2025-26 |
| GitHub repository | [amol-rangrao-patil/PPS-Self-Learning](https://github.com/amol-rangrao-patil/PPS-Self-Learning) |

## 📚 Contents

| Assignment | Source file(s) | What it demonstrates |
|---|---|---|
| 🛠️ 1 - AI-assisted debugging | [`assignment1_a.c`](PPS_C_Programs/assignment1_a.c), [`assignment1_b.c`](PPS_C_Programs/assignment1_b.c), [`assignment1_c.c`](PPS_C_Programs/assignment1_c.c) | Correcting a missing semicolon and `scanf` argument, using a comparison in an `if` condition, and fixing a countdown loop |
| 📁 2 - Basic file I/O | [`assignment2.c`](PPS_C_Programs/assignment2.c) | Saving one student's details to `student.txt` and reading them back |
| 🧾 3 - Multiple student records | [`assignment3.c`](PPS_C_Programs/assignment3.c) | Writing and reading three student records in `class_records.txt` |
| 🌐 4 - Repository and README | This README | Documenting the project, student details, source files, and build/run steps |
| 💬 5 - Code documentation | [`assignment5.c`](PPS_C_Programs/assignment5.c) | Explaining the multiple-record file I/O program with inline comments |

## ✅ Requirements

- A C compiler that supports C99 or later, such as GCC or Clang
- A terminal (PowerShell on Windows, or a shell on macOS/Linux)

## ⚙️ Build and run

Run commands from the repository root. Replace `gcc` with `clang` if that is the compiler installed on your system.

### 🛠️ Assignment 1

```powershell
gcc .\PPS_C_Programs\assignment1_a.c -o assignment1_a.exe
.\assignment1_a.exe

gcc .\PPS_C_Programs\assignment1_b.c -o assignment1_b.exe
.\assignment1_b.exe

gcc .\PPS_C_Programs\assignment1_c.c -o assignment1_c.exe
.\assignment1_c.exe
```

### 📁 Assignment 2

```powershell
gcc .\PPS_C_Programs\assignment2.c -o assignment2.exe
.\assignment2.exe
```

Enter an integer roll number and a one-word name when prompted. The program creates or overwrites `student.txt` in the current directory.

### 🧾 Assignments 3 and 5

```powershell
gcc .\PPS_C_Programs\assignment3.c -o assignment3.exe
.\assignment3.exe

gcc .\PPS_C_Programs\assignment5.c -o assignment5.exe
.\assignment5.exe
```

Both programs ask for a roll number, one-word name, and marks for three students, then create or overwrite `class_records.txt` in the current directory. Assignment 5 is the commented version of the same exercise.

## 📌 Notes

- ⚠️ The file-writing programs use write mode (`"w"`), so each run replaces the previous output file.
- Names are read as single words, matching the `%s` input format in the C programs.
- Run the programs in a directory where you have permission to create the output text files.
- 📄 The PDF submission is [`PPS_Submission_Report.pdf`](PPS_Submission_Report.pdf), and the matching Word report is [`PPS_Submission_Report.docx`](PPS_Submission_Report.docx).
- 🧪 Report transcripts are based on local program runs. The report distinguishes the published GitHub state from files present only in the working copy.
