Repository: https://github.com/spomoding/ICT1202-CW1-G39
Final tag: cw1-final (pending)
Commit ID: Pending final tag

GROUP 39 - ICT1202 / 1203 COURSEWORK ONE
Case 39 - Version G
Cooking Gas Refill Price Calculator
Client: Landlord Cooking Gas Services

PROGRAM
The program accepts a cylinder size and delivery distance, checks
the inputs, calculates the refill price and delivery fee, and prints
an itemised receipt in UGX.

FILES
src/Code.c                 C source code
design/ipo_table.pdf       Input-process-output analysis
design/flowchart.pdf       Combined flowchart
design/                   Supporting design files
tests/                    Test table and screenshots
contributions/            Individual contribution statements
DESIGN_DECISIONS.txt         Design decision log
design/pseudocode.txt        Combined pseudocode

GROUP MEMBERS AND ROLES
Omoding Simon Peter - Group leader and repository manager - VU-BCD-2607-4446-DAY
Ssekamatte Kevin - Problem analyst - VU-BCS-2607-0564-DAY
Wanasolo Junior - Problem analyst - VU-BBC-2607-1394-DAY
Dianah Nakiwala - Pseudocode writer - VU-BIT-2607-5291-DAY
Winnie Kiconco - Flowchart designer - VU-BBC-2603-3821-DAY
Namatovu Hanifah - Flowchart designer - VU-BBC-2607-0881-DAY
Nabasirye Solome - Coder 1 - VU-BIT-2607-2870-DAY
Kimbugwe Ibrahim - Coder 2 - VU-DIT-2607-0906-DAY
Sandra Akao - Coder 3 - VU-BSF-2607-4676-DAY
John Edgar Buta - Tester and documenter; pseudocode Part 2 - VU-BSF-2607-4626-DAY
Abaasa Ambrose - Tester and documenter - VU-BSF-2607-1384-DAY

REQUIREMENTS
A C compiler such as GCC, available through Dev-C++ or another
C development environment.

COMPILE AND RUN WITH GCC ON WINDOWS
Open Git Bash in the repository root.
Compile:
  gcc -std=c11 -Wall -Wextra src/Code.c -o gas_calculator.exe
Run:
  ./gas_calculator.exe

With Dev-C++, open src/Code.c and choose Compile & Run.

Enter a cylinder size of 6, 12 or 45 kg, then a whole-number
distance from 0 to 30 km. Enter a one-word customer name.
Invalid cylinder sizes and distances are rejected.

EXAMPLE
Cylinder size: 12
Distance: 2
Customer name: Test
Refill price: UGX 110000
Delivery fee: UGX 0
Total amount: UGX 110000

ADDITIONAL FEATURES
- The receipt includes the customer name for identification.
- The receipt displays the delivery zone (Near, Middle or Far).