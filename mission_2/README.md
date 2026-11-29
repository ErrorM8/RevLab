Mission 02: XOR Encrypted Password Recovery

Target: mission2 (Linux x86_64 binary)
Tools Used: Ghidra, Python 3

Steps Taken:
1. Opened the mission2 binary in Ghidra and analyzed the main() function.
2. Found that no plain-text password was stored; instead, an array of 11 hexadecimal bytes was hardcoded in memory.
3. Identified the validation logic: the program checks if the input length is 11 (0xb) and performs an XOR operation with 0x55 on each character to match the stored hex array.
4. Wrote a Python one-liner script to reverse the XOR operation (byte ^ 0x55) and recovered the original password.
5. Tested the recovered key in the terminal and successfully bypassed the check.

Recovered Password:
Huller_2026
