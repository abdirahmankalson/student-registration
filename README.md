# Student Registration Status Checker

## Purpose
This project implements a **Student Registration Status Checker** in four different programming languages: **Python, Java, JavaScript, and C**.

It is a Comparative Programming Exercise designed to demonstrate how the same logic can be expressed across multiple languages.

---

## What the Project Demonstrates
- Cross-language implementation of identical program logic
- Console-based user input and output in each language
- Conditional logic (if/else) to determine registration status
- Formatted summary output across different language paradigms

---

## Program Logic
1. Prompts the user for a **student name**
2. Prompts the user for the **number of registered units**
3. Displays:
   - **"Overload - Approval Required"** if units > 7
   - **"Registration Accepted"** otherwise
4. Prints a final summary showing the student name, units, and status

---

## Project Structure
```
student-registration/
├── python/
│   └── student_registration.py
├── java/
│   └── StudentRegistration.java
├── javascript/
│   └── studentRegistration.js
├── c/
│   └── student_registration.c
├── README.md
└── comparison.md
```

---

## How to Run Each Version

### Python
```bash
cd python
python student_registration.py
```

### Java
```bash
cd java
javac StudentRegistration.java
java StudentRegistration
```

### JavaScript
```bash
cd javascript
node studentRegistration.js
```

### C
```bash
cd c
gcc student_registration.c -o student_registration
./student_registration
```

---

## Sample Output
```
=== Student Registration Status Checker ===

Enter student name: Nyla Arizona
Enter number of registered units: 9

--- Registration Summary ---
Student Name : Nyla Arizona
Units        : 9
Status       : Overload - Approval Required
----------------------------
```