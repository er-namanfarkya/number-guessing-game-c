# 🎯 Number Guessing Game in C

A fun and interactive console-based **Number Guessing Game** written in C. Test your luck and logic by guessing the secret number within 7 attempts!

## ✨ Features
- **3 Difficulty Levels:**
  - **Easy:** Guess between 1 and 50 (1x Score Multiplier)
  - **Medium:** Guess between 1 and 100 (2x Score Multiplier)
  - **Hard:** Guess between 1 and 500 (3x Score Multiplier)
- **Smart Hint System:** Enter `0` during your turn to reveal whether the secret number is **EVEN** or **ODD** (usable once per round).
- **Dynamic Scoring:** Earn higher points based on remaining attempts and difficulty level.
- **Input Validation:** Handles out-of-range guesses without wasting your attempts.
- **Replay Option:** Play as many rounds as you want in a single session.

## 🚀 How to Run

### Prerequisites
Make sure you have a C compiler like **GCC** installed on your system.

### Steps
1. **Clone the repository:**
   ```bash
   git clone https://github.com/er-namanfarkya/number-guessing-game-c.git
   ```
2. **Navigate to the project directory:**
   ```bash
   cd number-guessing-game-c
   ```
3. **Compile the code:**
   ```bash
   gcc number_guessing_game.c -o game
   ```
4. **Run the executable:**
   - On Windows:
     ```bash
     game.exe
     ```
   - On Linux / macOS:
     ```bash
     ./game
     ```

## 🎮 How to Play
1. Choose a difficulty level (`1`, `2`, or `3`).
2. You get **7 attempts** to guess the randomly generated number.
3. Follow the prompts (`Higher number please!` or `Lower number please!`) to narrow down your guess.
4. Need help? Type `0` to use your one-time Even/Odd hint.

## 📄 License
This project is licensed under the **MIT License** - see the [LICENSE](LICENSE) file for details.
