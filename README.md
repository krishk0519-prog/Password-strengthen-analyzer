# Password Strength Analyzer

## Project Overview
The Password Strength Analyzer is an educational cybersecurity project developed using the C programming language.

It evaluates passwords based on length, character complexity, and basic password-history checks.

## Features
- Password length checking
- Uppercase and lowercase character detection
- Digit and special character detection
- Password strength scoring
- Weak, Moderate, and Strong classification
- Password improvement suggestions
- Basic password-history comparison
- Theoretical password entropy estimation
- Illustrative alternative password suggestion

## Technologies Used
- Programming Language: C
- Libraries: stdio.h, string.h, ctype.h, math.h

## How to Run

Compile using GCC:

`gcc main.c -o password_analyzer -lm`

Run on Windows:

`.\password_analyzer.exe`

## Limitations
This is an educational prototype. Password history uses a small hardcoded sample list. The alternative password suggestion is illustrative and is not cryptographically secure. The strength score and entropy calculation are simplified educational estimates, not production-grade security measurements.

## Learning Outcomes
- Understanding basic password security
- Learning C programming concepts
- Understanding password complexity and entropy
- Introduction to cybersecurity concepts
