# Number Pattern Generator — Team 04

26GE005 Problem Solving Using C. Title No. 4: Number Pattern Generator using Loops.

Team:
- ADIBHANBOSE G — 7376261ME105
- ALAGARASWANTH S — 7376261ME107
- BHARANIDHARAN R — 7376261ME112

B.E. Mechanical Engineering, Section A.

The interactive website runs the original C pattern functions compiled to WebAssembly. It includes ten patterns, sizes from 1–12, validation, output copying and text-file downloads.

Native build with GCC:
    gcc -std=c11 -Wall -Wextra -pedantic main.c patterns.c -o number-pattern-generator

Run number-pattern-generator.exe on Windows, or ./number-pattern-generator on Linux/macOS.

GitHub Actions compiles the C engine to WebAssembly and deploys the site to GitHub Pages after a push to main. Enable Settings → Pages → GitHub Actions if needed.
