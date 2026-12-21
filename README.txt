Repository: https://github.com/VU-Coursework-Group10/ICT1202-CW1-G10
Final tag: cw1-final
Commit ID: <fill in at the end: git rev-parse cw1-final>

Note: this repository is under our group organisation (VU-Coursework-Group10).
Group leader and repository manager: Nagawa Esther (GitHub: NagawaEsther)

ICT 1202 / 1203 ST PROGRAMMING FUNDAMENTALS - COURSEWORK ONE
Group: Day cohort, Group 10 (D-G10)
Case: Case 20, SACCO Loans, Version B
Rule: Interest by loan type (school fees, business, emergency), each at its own fixed rate.
Client: The loans officer of a savings and credit cooperative (SACCO)

GROUP MEMBERS
No. | Name                         | Registration number   | Role
1   | Nagawa Esther                | VU-BBC-2607-5246-DAY  | Group leader, repository manager and problem analyst
2   | Isabirye Stuart              | VU-BBC-2607-1296-DAY  | Pseudocode writer
3   | Mwambazi Banista             | VU-BSF-2607-1146-DAY  | Pseudocode writer
4   | Bongonyinge Gideon Rex       | VU-DAV-2603-0669-DAY  | Flowchart designer
5   | Nakanwagi Kadondo Sharon     | VU-BBC-2607-5203-DAY  | Flowchart designer
6   | Odong George Emmanuel        | VU-BCS-2607-4101-DAY  | Coder
7   | Nyaketcho Cissy              | VU-BCS-2607-3445-DAY  | Coder
8   | Sentongo Joseph              | VU-BIT-2607-3942-DAY  | Coder
9   | Mucyo Sedrick                | VU-BIT-2607-3312-DAY  | Coder
10  | Ssimwogerere Rodney Katende  | VU-BSF-2607-0576-DAY  | Tester and documenter
11  | Kasirye Raymond Hillary      | VU-BSF-2607-0315-DAY  | Tester and documenter
12  | Namara Violet                | VU-BSF-2607-2470-DAY  | Tester and documenter

RATES AND LIMITS
School fees loan (code 1): 10% flat interest
Business loan (code 2): 15% flat interest
Emergency loan (code 3): 5% flat interest
Total to repay = loan amount + interest
Valid loan amount: 100,000 to 20,000,000 UGX

OUR EXTENSIONS
1. Slip number: every slip shows a slip number made from the date and time
   (for example SL-20261221-143502), so the loans officer can file and trace it.
2. Monthly instalment: the slip shows a suggested monthly payment if the total is
   repaid over 12 months (total / 12, rounded up to the next shilling).
3. Date and time: the slip shows the date and time it was printed.

HOW TO COMPILE AND RUN
Code::Blocks / Dev-C++: open src/cw1_g10.c, then Build and Run.
Command line (GCC), from the main folder:
    gcc src/cw1_g10.c -o cw1_g10
    ./cw1_g10        (Windows: .\cw1_g10.exe)

Using the program:
1. Type the loan type (1, 2 or 3) and press Enter.
2. Type the loan amount in UGX and press Enter. Use digits only, without commas
   or spaces, for example 1234500.
3. The program prints the loan repayment slip.
If an input is wrong, the program names it, prints no slip and ends. Run the
program again to try another value.
Example: type 2 and amount 1234500 give interest 185175 and total 1419675.

FOLDERS
src/            C source code
design/         IPO table, pseudocode, flowchart
tests/          Screenshots of test rows 0 to 9 and each member's personal row
contributions/  One CONTRIBUTION_<name>.txt per member