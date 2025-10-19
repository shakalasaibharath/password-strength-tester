# 🔐 Password Strength Tester (C Project)

A simple C program to test the strength of a password based on several criteria such as uppercase letters, lowercase letters, digits, special characters, repetition, and length.

---

## 🧠 Features

- Checks for:
  - Uppercase letters (A–Z)
  - Lowercase letters (a–z)
  - Digits (0–9)
  - Special characters (!, @, #, $, %, etc.)
  - Repeated characters
  - Minimum length (8 characters)
- Gives a **score out of 14**
- Provides **suggestions** for improvement
- Allows users to **test multiple passwords**
- Works on **Windows** and **Linux terminals**

---

## ⚙️ How It Works

Each password is scored:
| Check | Points |
|--------|---------|
| Uppercase letters | 3 |
| Lowercase letters | 3 |
| Digits | 3 |
| Special characters | 3 |
| No repeated characters | 1 |
| Length ≥ 8 | 1 |
| **Total** | **14** |

If the password scores **14/14**, it’s considered **strong** 💪

---

## 🖥️ Compilation and Execution

### On Windows
1. Open **Command Prompt**
2. Navigate to your project folder:
   ```bash
   cd "D:\password strength tester"
   ```
3. Compile using GCC:
   ```bash
   gcc main.c -o password_tester
   ```
4. Run:
   ```bash
   password_tester
   ```

### On Linux / macOS
```bash
gcc main.c -o password_tester
./password_tester
```

---

## 📸 Example Output
```
===============password strength tester===============
enter a password :Test@123

Password strength score: 14/14
your password is strong :)
```

---

## 💡 Suggestions
If your password is weak, the program will suggest improvements like:
```
* add upper case letters
* add some digits
* avoid using repeated characters
* make your password at least 8 characters long
```

---

## 🧾 License
This project is open-source and free to use for learning or personal projects.

---

⭐ *If you like this project, give it a star on GitHub!*
