
ICT 1202 COURSEWORK ONE
 TESTING REPORT

Group: Day Group 12  
Case: 32  
Version: B  
Project: Event Calculator  
Role: Testing

 1. Introduction

Testing was carried out on the Event Calculator program to confirm that it performs the required calculations correctly. The tests focused on package selection, guest numbers, extra guest charges, decoration fees and invalid inputs.

3. Testing Environment

Programming language: C
 Software: Dev-C++
 Operating system: Windows
 Testing method: Manual testing
 Number of test cases: 10

5. Test Results
   
Row 0 – Bronze Package.
Input: Package 1, 100 guests, no decoration.
Expected total: UGX 1,500,000.
Actual total: UGX 1,500,000.
Result: PASS.

Row 1 – Bronze with Extra Guest and Decoration.
Input: Package 1, 101 guests, decoration selected.
Expected total: UGX 2,008,000.
Actual total: UGX 2,008,000.
Result: PASS.

Row 2 – Silver Package.
Input: Package 2, 200 guests, decoration selected.
Expected total: UGX 3,300,000.
Actual total: UGX 3,300,000.
Result: PASS.

Row 3 – Silver with Extra Guests.
Input: Package 2, 250 guests, no decoration.
Expected total: UGX 3,200,000.
Actual total: UGX 3,200,000.
Result: PASS.

Row 4 – Gold Package.
Input: Package 3, 300 guests, decoration selected.
Expected total: UGX 4,500,000.
Actual total: UGX 4,500,000.
Result: PASS.

Row 5 – Gold with Extra Guest.
Input: Package 3, 301 guests, no decoration.
Expected total: UGX 4,508,000.
Actual total: UGX 4,508,000.
Result: PASS.

Row 6 – Minimum Number of Guests.
Input: Package 1, 1 guest, decoration selected.
Expected total: UGX 2,000,000.
Actual total: UGX 2,000,000.
Result: PASS.

Row 7 – Maximum Number of Guests.
Input: Package 3, 500 guests, decoration selected.
Expected total: UGX 6,100,000.
Actual total: UGX 6,100,000.
Result: PASS.

Row 8 – Invalid Package.
Input: Package category 4.
Expected result: Input rejected and no payment slip printed.
Actual result: Input rejected and no payment slip printed.
Result: PASS.

Row 9 – Invalid Guest Number.
Input: Package 2, 501 guests.
Expected result: Input rejected and no payment slip printed.
Actual result: Input rejected and no payment slip printed.
Result: PASS.

4. Testing Observations

The program correctly calculated package prices, extra guest charges and decoration fees. It also rejected invalid package categories and guest numbers above the allowed limit.
An unexpected extra charge was observed during initial testing because the extra charge variable was not initially set to zero. After correction and recompilation, the affected test produced the expected result.

6. Testing Evidence

Screenshots for all ten test cases have been saved in the tests folder. Each screenshot is named according to its test row, from row 0.png to Row 9.png.

7. Conclusion
   
All ten test cases produced the expected results after the correction. The program performed as expected for the tested scenarios, including valid calculations and rejection of invalid inputs.

