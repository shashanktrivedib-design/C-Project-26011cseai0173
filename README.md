# Letter Frequency and Target Character Counter

**C Programming, Project 14**

## What the project does

The program stores up to 25 strings. It then does two jobs:

1. **Target Character Counter:** asks for a character and counts how many times it appears in every string. You can choose case-sensitive or case-insensitive matching.
2. **Letter Frequency Counter:** asks for one string number, counts the letters A to Z in that string, and prints only the letters whose count is greater than zero.

Invalid values for the number of strings, the counting mode and the string number are rejected with a message.

## How to compile and run

```bash
gcc -Wall letter_frequency.c -o letter_frequency
./letter_frequency
```

On Windows (MinGW), run `letter_frequency.exe` instead of `./letter_frequency`.

## Sample input and output

```
Enter number of strings: 2
Enter string 1: banana
Enter string 2: Apple

Enter target character: a
Choose counting mode:
1. Case-sensitive
2. Case-insensitive
Enter choice: 2
String 1: 3 occurrences
String 2: 1 occurrences

Enter string number for frequency analysis: 1

Letter Frequencies:
A = 3
B = 1
N = 2
```
