
# 🧮 Advanced Programming – Week 1  
## Project: advprog-calculator-group37

---

### 📁 Folder Structure
```

AdvProg Tutorial Week1 - Introduction/
│
├── advprog-calculator-group37/
│   ├── calc.exe                        # Compiled executable (Windows)
│   ├── makefile                        # Makefile for automated build
│   ├── README.md                       # Project documentation
│   ├── simpleCalculator.cpp            # Source code (main C++ program)
│
└── advprog-tutorial-introduction.pdf   # Official tutorial instruction PDF

````

---

### 🧠 Description
This project implements a **basic calculator** in **C++**, created for the  
**Advanced Programming** course tutorial (Week 1).

It demonstrates:
- Object-oriented design using a `Calculator` class  
- Dynamic memory allocation via pointers (`new` / `delete`)  
- String parsing to identify operands and operators  
- Error handling for division by zero  

---

### ⚙️ How to Build and Run

#### 🧱 Using Makefile
```bash
make
````

This will compile `simpleCalculator.cpp` into an executable file `calc.exe`.

#### ▶️ Run Program

```bash
./calc
```

Then input an arithmetic expression such as:

```
Enter an expression (e.g. 2+3, -4.5*2, 10.5/-3): 8/2
Result: 4
```

---

### 🧩 Example Output

```
Calculator initialized!
Enter an expression (e.g. 2+3, -4.5*2, 10.5/-3): -4.5*2
Result: -9
```

---

### 🧰 File Descriptions

| File                                | Description                                     |
| ----------------------------------- | ----------------------------------------------- |
| `simpleCalculator.cpp`              | Main C++ source code for calculator             |
| `makefile`                          | Build script for compiling the program          |
| `calc.exe`                          | Executable output (generated after compilation) |
| `README.md`                         | Project documentation and usage guide           |
| `advprog-tutorial-introduction.pdf` | Original tutorial instructions                  |

---

### 🧑‍💻 Author

* **Name:** Chen-Hsun Liang
* **Group:** 37
* **Course:** Advanced Programming (WS23/24)
* **Institution:** TUM Informatics


