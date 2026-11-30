Mission 03: Binary Patching (Logic Inversion)

Target: mission3 (Linux x86_64 binary)
Tool Used: Ghidra

Steps Taken:
1. Opened the mission3 binary in Ghidra and analyzed the main() function.
2. Found that the program checks if the user's PIN matches a specific condition (pin == 999999) before granting VIP access.
3. Located the conditional jump instruction (JZ / JNE) in the assembly code and inverted the logic so that any invalid PIN grants access while the original PIN is denied.
4. Generated the patched executable (mission3_patched) and verified both cases in the terminal.

Result:
- Input 1234 -> VIP Access Granted!
- Input 999999 -> Access Denied!
