# 🏭 Machine Breakdown & Downtime Analyzer

## 📌 Project Description

The Machine Breakdown & Downtime Analyzer is a C++ based project developed using Object-Oriented Programming (OOP) concepts.

The main purpose of this project is to analyze the running time and downtime of multiple machines in a factory.

The program takes input from the user, calculates the final downtime, compares machine performance, and generates a ranking based on the highest downtime.

This project helps identify which machines require maintenance attention first.

## ✨ Key Features

- **User Input:** Takes Running Time, Initial Downtime, and New Breakdown Minutes from the user.
- **Automatic Calculation:** Calculates final downtime automatically.
- **Running Time Comparison:** Compares the running time of Machine 1 and Machine 2.
- **Downtime Comparison:** Compares the downtime of Machine 1 and Machine 4.
- **Downtime Ranking:** Ranks all five machines from highest downtime to lowest downtime.
- **Input Validation:** Prevents negative and invalid numerical inputs.
- **Dynamic Data:** Allows users to enter different machine details every time the program runs.

## 🛠️ Technologies Used

- Programming Language: C++
- IDE: Visual Studio Code
- Compiler: GCC (MinGW/MSYS2)
- Concepts: Object-Oriented Programming

## 🧠 OOP Concepts Used

1. **Class and Objects:** Created a Machine class and five machine objects.
2. **Encapsulation:** Used private data members and public member functions.
3. **Constructor:** Initializes machine details.
4. **Operator Overloading (+=):** Adds new breakdown minutes to existing downtime.
5. **Operator Overloading (-):** Calculates the difference between running times.
6. **Operator Overloading (>):** Compares machine downtime.

## 📊 Working of the Project

The program follows these steps:

1. Takes details of five machines from the user.
2. Accepts running time, initial downtime, and new breakdown minutes.
3. Calculates final downtime.

**Formula:**

Final Downtime = Initial Downtime + New Breakdown Minutes

4. Compares the running time of Machine 1 and Machine 2.
5. Compares the downtime of Machine 1 and Machine 4.
6. Sorts all machines according to their downtime.
7. Displays the final downtime ranking.

## 💻 Sample Input

```text
Machine 1:
Running Time: 1500
Initial Downtime: 100
New Breakdown: 50

Machine 2:
Running Time: 1800
Initial Downtime: 200
New Breakdown: 100
```

The program asks for similar details for Machines 3, 4, and 5.

## 🏆 Sample Output

```text
FINAL DOWNTIME RANKING

Rank 1
Machine ID: 2
Running Time: 1800 minutes
Downtime: 300 minutes

Rank 2
Machine ID: 1
Running Time: 1500 minutes
Downtime: 150 minutes

Program completed successfully!
```

*Note: This is an illustrative output, not a complete five-machine execution.*

## ▶️ How to Run the Project

**Step 1:** Clone the repository.

```bash
git clone YOUR_REPOSITORY_LINK
```

**Step 2:** Open the project folder in VS Code.

**Step 3:** Compile the program.

```bash
g++ machine_analyzer.cpp -o machine_analyzer.exe
```

**Step 4:** Run the program.

```bash
.\machine_analyzer.exe
```

## 🚀 Future Improvements

- Add more machines dynamically.
- Generate maintenance reports.
- Calculate machine efficiency.
- Store machine records in a file.
- Add graphical representation of machine performance.

## 👩‍💻 Author

**Sakshi Ratnawat**

B.Tech – Computer Science and Engineering (AI)

## 📜 License

This project is developed for educational and academic purposes.
