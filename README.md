# 🎓 Marksheet Generator Tool

> ✨ A C program that accepts student details and subject-wise marks, calculates results with grace-marks support, prints a neat Class XII marksheet, saves each marksheet to a text file, and produces a class summary report.

**College project:** 🎯 Group A2 — Project (12th Marksheet Generator Tool)

---

## 📌 1. Project Overview

The tool is designed for a class of up to **60 students** with **5 subjects**. For every student it:

- 📝 validates and stores student details and marks,
- 🧮 assigns a grade to every subject and an overall grade,
- 🎁 applies grace marks using the rules below,
- ✅ decides the final result and performance category,
- 🖨️ displays a printable marksheet and saves it as `Student_<n>.txt`,
- 📊 prints a whole-class summary including the topper.

The grading scale and result logic are implemented in `main.c` (see `Grade()` and the grace block), so they can be changed quickly if the college revises the scheme. ⚙️

---

## 🎥 Project Demo

Watch the program in action: [View Demo](https://github.com/user-attachments/assets/34e5ae87-705d-47ed-92fd-0be260793c89)

---

## ⭐ 2. Features

| # | Feature | Details |
|---|---------|---------|
| 1️⃣ | 📥 Student data entry | Board, school, group/stream, subject names, student name, admission number, section and 5 subject marks. |
| 2️⃣ | 🛡️ Input validation | Marks must be between 0 and 100; student count must be between 1 and 60. |
| 3️⃣ | 🧮 Automatic grading | Subject-wise grade and overall grade based on marks/percentage. |
| 4️⃣ | 🎁 Grace marks | Up to 3 grace marks in at most 2 failed subjects. |
| 5️⃣ | 🏅 Result category | Pass with Excellent / Good / Average / Grace, for every passed student. |
| 6️⃣ | 🖨️ Marksheet output | Formatted table on screen and one `.txt` file per student. |
| 7️⃣ | 📊 Class report | Total students, passed, passed without grace, passed with grace, failed and topper. |

---

## 📐 3. Rules Used

### 🏆 Grading System

Maximum marks per subject: **100**  
Pass mark: **33**  
Maximum total: **500**

| Marks / Percentage | Grade |
|--------------------|-------|
| 90 and above       | O     |
| 80 – 89            | A+    |
| 70 – 79            | A     |
| 60 – 69            | B+    |
| 50 – 59            | B     |
| 40 – 49            | C     |
| 33 – 39            | D     |
| Below 33           | F     |

The same scale is used for subject grades and for the overall grade calculated from the percentage. 🔁

### 🎁 Grace Marks

- A student failing in **1 or 2 subjects** may be given grace of **up to 3 marks per failed subject**.
- Grace is awarded only for the shortfall, i.e. `33 - marks`, so the subject reaches the pass mark.
- If the student needs grace in **more than 2 subjects**, or needs **more than 3 marks** in any one subject, the result is **FAIL**. ❌
- A student who passes using grace is shown as **Pass with Grace** and the grace awarded is listed subject-wise in the marksheet. ✅
- Grace marks are also included in the total and percentage. ➕

### 🏅 Performance Categories (passed students only)

| Condition | Category |
|-----------|----------|
| Percentage ≥ 80 and no grace | 🌟 Pass with Excellent |
| Percentage ≥ 60 and no grace | 👍 Pass with Good |
| Percentage < 60 and no grace | 🙂 Pass with Average |
| Passed using grace | 🎁 Pass with Grace |
| Failed | `-` ❌ |

### 🥇 Topper

The class topper is the passed student with the highest total marks. 🏆

---

## ⚙️ 4. How to Compile and Run

You need a C compiler such as **GCC (MinGW-W64)**, or any IDE/editor that can build C (VS Code, Code::Blocks, Visual Studio). 🛠️

Using the terminal:

```bash
gcc main.c -o marksheet
marksheet.exe
```

On Linux/macOS:

```bash
gcc main.c -o marksheet
./marksheet
```

The program is interactive. Enter the class details first, then the details and marks of each student when prompted. ⌨️

---

## 💻 5. Sample Run

### ⌨️ Input (abridged)

```text
Enter the board of Examination: CBSE
Enter the school name: ABC Public School
Enter the stream of Students: Science
Enter the name of Subject 1: English
Enter the name of Subject 2: Physics
Enter the name of Subject 3: Chemistry
Enter the name of Subject 4: Mathematics
Enter the name of Subject 5: Computer Science
Enter the number of students (1 to 60): 3

Student 1: Aarav Sharma, 101, Section A — 92 85 78 88 90
Student 2: Diya Verma,   102, Section A — 32 78 80 75 88
Student 3: Rohan Kumar,  103, Section B — 20 30 40 50 60
```

- Aarav has no failed subjects → **PASS** ✅, total `433`, percentage `86.60%`, overall grade `A+`, category **Pass with Excellent** 🌟.
- Diya fails only English by 1 mark → 1 grace mark awarded 🎁 → **Pass with Grace**, total `354`, percentage `70.80%`, overall grade `A`.
- Rohan fails English by 13 marks and Physics by 3 → needs more than 3 marks in English → **FAIL** ❌.

### 🖨️ Console Marksheet (excerpt)

```text
======================================================================

		  Central Board Of Examination
		Sumeet Rahul Goel Memorial School
		     CLASS XII MARKSHEET

Name: Diya Verma 		Admission No: 102		Section: A

+------------------------+----------------+-------+-------------+-------+
| Subject                | Original Marks | Grace | Final Marks | Grade |
+------------------------+----------------+-------+-------------+-------+
| English                |             32 |     1 |          33 | D     |
| Physics                |             78 |     0 |          78 | A     |
| Chemistry              |             80 |     0 |          80 | A+    |
| Mathematics            |             75 |     0 |          75 | A     |
| Computer Science       |             88 |     0 |          88 | A+    |
+------------------------+----------------+-------+-------------+-------+

Total: 354/500
Percentage: 70.80%
Overall Grade: A
Result: Pass with Grace
Performance: Pass with Grace

======================================================================
```

### 📄 Saved File

For each student a file named `Student_1.txt`, `Student_2.txt`, ... is created in the same folder as the program, containing the same marksheet. 📁

### 📸 Sample Generated Marksheet

Generated Marksheets 

<img width="1917" height="1020" alt="Screenshot 2026-12-08 174007" src="https://github.com/user-attachments/assets/62583f56-38b3-4cb2-b2c1-260a6b4ac83a" />

<img width="1916" height="1013" alt="Screenshot 2026-12-08 174034" src="https://github.com/user-attachments/assets/44b7e92a-93f6-4249-aa60-c09ac2cf612a" />

### 📊 Class Summary

```text
========== CLASS SUMMARY ==========
Total Students: 3
Total Students Passed: 2
Students Passed without Grace: 1
Students Passed with Grace: 1
Students Failed: 1

Class Topper: Aarav Sharma
Topper's Total: 433/500
Topper's Percentage: 86.60%
===================================
```

---

## 🗂️ 6. Project Structure

```text
12_Marksheet_Generator/
├── main.c       # Complete C program
├── README.md    # This documentation
└── .gitignore
```

Generated at runtime: `Student_1.txt`, `Student_2.txt`, ... (one marksheet per student). 📄

---

## 🚀 7. Possible Enhancements

- 📤 Export marksheets directly to PDF.
- 💾 Store student data in a file and reload it instead of retyping.
- ⚙️ Make the grading scale, pass mark, subject count and maximum marks configurable constants.
- 🖥️ Add a graphical user interface (GUI).
- 🤝 Handle ties when declaring the class topper.

---

## 🤝 Acknowledgement

This project was developed as part of my **College Project**, providing hands-on experience in applying C concepts to real-world projects.

## 👩‍💻 Author

**Kritika Upadhyay**

- GitHub: (https://github.com/Kritika-Upadhyay)
- LinkedIn: (https://www.linkedin.com/in/kritika-u-131189421)

---

If you found this project useful, consider giving it a ⭐ on GitHub.
