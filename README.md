# Steps building up the program
This project is a C++ program developed for calculating atomic transition energies using the **Bohr model**.  
The program allows users to input atomic and quantum parameters, validates the input, and outputs the corresponding transition energy in both **electronvolts (eV)** and **joules (J)**.
## First repository
adjust the top notes of the skeleton
add the constant that converts from electrovolt to joule
copied two lines of cout and cin from the prelecture code
## Second repository
Declare all needed variables
use the prelecture recommended way to declare the constants
use while true for validation for atomic number, unit and quantum numbers, ensuring right type of values, and they are positive
## Third repository
Added the computation of energy and separate the case of Joule and electrovolt. Deleted the error caused by quotation marks.
## Fourth repository
Fixed the error caused by = and == and double quotation mark and single quotation mark. Double quotation mark demonstrate a string and single quatation mark demonstrate a char.
## Fifth repository
Added variable "again" for repetition. Add a while loop outside the main part to introduce the repetition. The repetition works but it never asked if want to continue or not
## Sixth repository
Figured out that the position of the continue to calculate part is outside the while(again=='y') so that the question is never asked.
## Seventh repository
Checked the rubric and separate function to return energy

# Disclosure of Delegation to Generative AI

The authors declare the use of generative AI in the research and writing process. According to the GAIDeT taxonomy (2025), the following tasks were delegated to GAI tools under full human supervision:

- Code generation

The GAI tool used was: ChatGPT 5.2.
Responsibility for the final manuscript lies entirely with the authors.
GAI tools are not listed as authors and do not bear responsibility for the final outcomes.
Declaration submitted by: Hansheng Ye
Additional note: Used Chatgpt 5.2 for debugging and for installing the visual code G++ environment. Also used for self-teaching the use of terminal in C++
