🧩 Tic-Tac-Toe Game in C

This is a simple two-player Tic-Tac-Toe game written in C.
The game runs in the terminal and allows two human players to play against each other using the classic 3×3 board.

🎮 Features

✔️ 2-Player local gameplay (Player X vs Player O)

✔️ Checks for valid moves and prevents overwriting

✔️ Detects winners (rows, columns, diagonals)

✔️ Detects ties when the board is full

✔️ Clean and easy-to-read board display

✔️ Option to play again without restarting the program

📌 How the Game Works

The board starts empty.

Players take turns entering a row (1–3) and column (1–3).

The program prevents invalid or duplicate moves.

After each move:

The board updates

The program checks for a winner or tie

After the game ends, the user can choose to play again.

🗂️ File Contents
main.c

Contains:

Board initialization

Player input handling

Winner detection logic

Game loop

Replay prompt

Printable board display

The code is simple, beginner-friendly, and easy to modify.

🛠️ How to Compile & Run

Using GCC:

gcc main.c -o tictactoe
./tictactoe

🧱 Future Improvements (Optional)

Add a computer opponent (AI)

Use colors for a prettier UI

Add input validation for non-numeric input

Create an unbeatable Minimax AI

Improve board graphics

📄 License

This project is free to use, modify, and learn from.

If you'd like, I can generate:

✅ A more professional README
✅ A fun/creative README
✅ A README with emojis and screenshots
✅ A GitHub-styled README with sections like Installation, Contributing, FAQ, etc.
