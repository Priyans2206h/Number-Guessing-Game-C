# 🎯 Number Guessing Game (C Mini Project)

A classic console-based Number Guessing Game implemented purely in standard **C Language**.

Shared via Programiz: [https://pz.run/6RcTdHlVqCiRu](https://pz.run/6RcTdHlVqCiRu)

---

## 🌟 Features

- **3 Difficulty Levels**:
  - **Easy**: Numbers 1 to 50 (10 Attempts)
  - **Medium**: Numbers 1 to 100 (7 Attempts)
  - **Hard**: Numbers 1 to 200 (5 Attempts)
- **Interactive Feedback**: Hints on every guess (*Too LOW!* / *Too HIGH!*).
- **Random Number Generation**: Dynamically seeded using system clock (`time(0)`).
- **Play Again Loop**: Allows seamless replays without restarting the program.

---

## 🛠️ How to Compile & Run

### Using Make
```bash
make
./number_guessing_game
```

### Using GCC directly
```bash
gcc -Wall -Wextra -std=c99 -O2 -o number_guessing_game main.c
./number_guessing_game
```

---

## 💻 Tech Stack
- **Language**: C (C99 Standard)
- **Compiler**: GCC / Clang
- **Dependencies**: Standard C Library (`stdio.h`, `stdlib.h`, `time.h`)
