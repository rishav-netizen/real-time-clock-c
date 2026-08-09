<div align="center">

# 🕒 Real-Time Clock (Terminal)

A lightweight, real-time digital clock written in **C** that runs entirely in the terminal.  
It continuously updates every second to display the current system time with a clean console interface.

![Language](https://img.shields.io/badge/Language-C-blue.svg)
![Platform](https://img.shields.io/badge/Platform-Terminal-success)
![Build](https://img.shields.io/badge/Build-Makefile-orange)
![License](https://img.shields.io/badge/License-MIT-green)

</div>

---

## 📖 Overview

This project is a simple **terminal-based real-time clock** built using the C programming language. It fetches the current system time and refreshes the display every second, creating a live digital clock directly inside the terminal.

The project focuses on:
- Working with the C standard time library.
- Real-time terminal output.
- Console screen refreshing.
- Writing clean and efficient procedural C code.

---

## ✨ Features

- ⏰ Live digital clock
- 🔄 Updates every second
- 🖥️ Runs completely in the terminal
- ⚡ Lightweight with minimal resource usage
- 📚 Beginner-friendly implementation
- 🛠️ Easy to modify and extend

---

## 📂 Project Structure

```
.
├── main.c
├── Makefile
└── README.md
```

---

## 🚀 Building

Clone the repository:

```bash
git clone https://github.com/yourusername/real-time-clock.git
cd real-time-clock
```

Compile using the Makefile:

```bash
make
```

Or compile manually:

```bash
gcc main.c -o clock
```

---

## ▶️ Running

Using Make:

```bash
make run
```

Or execute the compiled binary:

```bash
./clock
```

---

## 📸 Preview

```
Monday 10 August 2026 01:39:37 AM
```
<!--
```
╔══════════════════════════════╗
║        REAL TIME CLOCK       ║
╠══════════════════════════════╣
║        14 : 36 : 08          ║
║      Sunday, 09 Aug 2026     ║
╚══════════════════════════════╝
```
-->

*(Appearance may vary depending on your implementation.)*

---

## ⚙️ How It Works

1. Retrieves the current system time.
2. Converts it into a human-readable format.
3. Clears or refreshes the terminal.
4. Prints the updated time.
5. Waits for one second.
6. Repeats indefinitely.

---

## 🧠 Concepts Used

- C Programming
- `time.h`
- `time()`
- `localtime()`
- `strftime()`
- Infinite loops
- Terminal output
- Delays / Sleeping
- Makefiles

---

## 📈 Future Improvements

- [ ] 12-hour / 24-hour mode
- [ ] Multiple themes
- [ ] Colored terminal output
- [ ] Timezone selection
- [ ] Stopwatch mode
- [ ] Countdown timer
- [ ] Alarm functionality
- [ ] ASCII art clock
- [ ] Cross-platform support

---

## 🎯 Learning Outcomes

This project helped reinforce:

- Working with the C time library.
- Understanding real-time program execution.
- Refreshing terminal displays.
- Structuring small C projects.
- Using Makefiles for compilation.

---

## 🤝 Contributing

Contributions are welcome!

If you have ideas for improvements or additional features, feel free to fork the repository and submit a pull request.

---

## 📜 License

This project is licensed under the MIT License.

---

<div align="center">

**Built with ❤️ in C**

</div>