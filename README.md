# Steps building up the program
This project is a C++ program developed for calculating atomic transition energies using the **Bohr model**.  
The program allows users to input atomic number 'Z' initial quantum number 'n_i' and final quantum number 'n_j', validates the input, and outputs the corresponding transition energy in both **electronvolts (eV)** and **joules (J)**. The program then computes the transition energy and prints the result, and optionally repeats the calculation.

## Physics model used
The Bohr energy levels for a hydrogen-like atom scale as \( Z^2 \), so the photon energy for a transition from \( n_i \to n_j \) is:

\[
\Delta E = 13.6 \, Z^2 \left(\frac{1}{n_j^2} - \frac{1}{n_i^2}\right) \; \text{eV}
\]

I implemented this formula in a separate function:

- `calc_transition_energy_eV(int Z, int n_i, int n_j)`
- returns \(\Delta E\) in eV directly
- makes the main program easier to read
- avoids repeating the formula in multiple places

Conversion to Joules uses:
- `EV_TO_J = 1.602176634e-19`

## Input validation
I used  `while(true)` loops for each input section and only `break` when the input is valid.
For each numeric input (`Z`, `n_i`, `n_j`):
1. Read input using `std::cin >> ...`
2. If `std::cin.fail()`:
   - print an error message
   - clear the error state with `std::cin.clear()`
   - discard the bad input with `std::cin.ignore()`
   - repeat the prompt
3. Check logical constraints:
   - `Z >= 1`
   - `n_i >= 1`, `n_j >= 1`
   - `n_i > n_j` (ensures emission transition with positive energy)

For unit input:
- only accepts `'J'` (Joule) or `'e'` (eV)

For repeat input:
- only accepts `'y'` or `'n'`

## Program flow
1. Enter a loop controlled by `again` (starts as `'y'`)
2. Ask for `Z` and validate
3. Ask for `n_i`, `n_j` and validate
4. Ask for output unit (`J` or `e`)
5. Compute:
   - `E_eV` using Bohr formula function
   - `E_J` using conversion constant
6. Print the selected output
7. Ask whether to repeat or exit

This structure ensures the program never proceeds with invalid input and the user experience stays consistent.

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
## Eighth repository
Delete a repetitive line in the loop for again

# Disclosure of Delegation to Generative AI

The authors declare the use of generative AI in the research and writing process. According to the GAIDeT taxonomy (2025), the following tasks were delegated to GAI tools under full human supervision:

- Code generation

The GAI tool used was: ChatGPT 5.2.
Responsibility for the final manuscript lies entirely with the authors.
GAI tools are not listed as authors and do not bear responsibility for the final outcomes.
Declaration submitted by: Hansheng Ye
Additional note: Used Chatgpt 5.2 for debugging and for installing the visual code G++ environment, as well as designing the README file. Also used for self-teaching the use of terminal in C++.
