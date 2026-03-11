# 📂 CLI File Organizer

A fast, lightweight Command-Line Interface (CLI) tool written in C for Windows. It automatically scans a specified directory and sorts files into appropriate destination folders based on their extensions.

## Features

- **Dynamic Routing:** Automatically detects the current logged-in user to safely route files to their respective `Documents`, `Pictures`, `Videos`, or `Music` folders.
- **Smart Folder Creation:** Checks if destination folders exist and creates them on the fly if they are missing.
- **Safe Moves:** Uses the Windows API to handle file movement securely.
- **Modular Codebase:** Cleanly separated logic using header files and a standard C project structure.

## Supported File Types

- `.pdf`, `.docx` $\rightarrow$ Documents
- `.jpg`, `.png` $\rightarrow$ Pictures
- `.mp4`, `.mov` $\rightarrow$ Videos
- `.mp3`, `.wav` $\rightarrow$ Music

## Prerequisites

To build this project from source, you will need a C compiler and Make installed on your Windows machine (e.g., MSYS2 / MinGW-w64).

## 🔨 Building the Project

1. Clone this repository to your local machine:
   ```bash
   git clone [https://github.com/yourusername/cli-file-organizer.git](https://github.com/yourusername/cli-file-organizer.git)
   ```
