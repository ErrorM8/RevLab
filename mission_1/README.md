Mission 01: Simple Password Recovery

Target: mission1 (Linux x86_64 binary)
Tool Used: Ghidra

Steps Taken:
1. Opened the compiled binary file (mission1) in Ghidra and ran the default auto-analysis.
2. Went to the Functions list and opened the main() function to view the decompiled code.
3. Found that the program takes user input and compares it directly with a hardcoded string using strcmp().
4. Extracted the hardcoded password from the comparison line and verified it by running the binary in the terminal.

Recovered Password:
BlackBox_Hero_2026
