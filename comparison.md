# Language Comparison: Student Registration Status Checker

## 1. Syntax & Readability

| Language     | Notes |
|--------------|-------|
| **Python**   | Most concise. No semicolons or braces. Uses indentation for blocks. |
| **Java**     | Verbose but structured. Requires class and method declarations. |
| **JavaScript** | Flexible and concise. Uses callbacks for sequential input. |
| **C**        | Most verbose. Requires manual memory sizing and string functions. |

---

## 2. Input Handling

| Language     | Method | Notes |
|--------------|--------|-------|
| **Python**   | `input()` | Built-in, simple, returns string directly. |
| **Java**     | `Scanner` | Must import. Separate methods for strings and integers. |
| **JavaScript** | `readline` | Callback-based, requires nested functions. |
| **C**        | `fgets()` + `scanf()` | Manual buffer management required. |

---

## 3. Conditional Logic
All four use standard if/else. Only the syntax differs:
- Python: no parentheses or braces, uses indentation
- Java & JavaScript: requires parentheses and curly braces
- C: same as Java/JS but string assignment needs `strcpy()`

---

## 4. Output

| Language     | Method | Formatting Style |
|--------------|--------|-----------------|
| **Python**   | `print()` | f-strings |
| **Java**     | `System.out.println()` | Concatenation with `+` |
| **JavaScript** | `console.log()` | Template literals |
| **C**        | `printf()` | Format specifiers (`%s`, `%d`) |

---

## 5. Compilation vs Interpretation

| Language     | Type | How to Run |
|--------------|------|------------|
| **Python**   | Interpreted | `python file.py` |
| **Java**     | Compiled to bytecode | `javac` then `java` |
| **JavaScript** | Interpreted (Node.js) | `node file.js` |
| **C**        | Compiled to binary | `gcc` then `./file` |

---

## 6. Summary

| Feature | Python | Java | JavaScript | C |
|---------|--------|------|------------|---|
| Lines of code | ~15 | ~25 | ~25 | ~30 |
| Readability | ★★★★★ | ★★★ | ★★★★ | ★★ |
| Ease of input | ★★★★★ | ★★★ | ★★★ | ★★ |
| Performance | ★★★ | ★★★★ | ★★★ | ★★★★★ |
| Beginner-friendly | ★★★★★ | ★★★ | ★★★★ | ★★ |

---

## Conclusion
All four languages implement the same logic successfully. Python is the most beginner-friendly. Java enforces good structure. JavaScript is flexible but introduces async complexity. C is the most powerful but requires the most manual work.