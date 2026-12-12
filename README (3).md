CIS 165 Lab 11 — Reverse an Array In Place  
Trishi Singh

**Course section:** CIS-165-W099  
**Program:** reverse\_array.cpp

Plan before coding

I will make an integer array with a named constant for its size. I will use a loop and rand() to fill each position with a random integer from 1 through 20\. I will print the array so I can see its original order. To reverse it in place, I will use a left index starting at the first element and a right index starting at the last element. While the left index is smaller than the right index, I will swap those two values, move the left index forward, and move the right index backward. Finally, I will print the changed array. This changes the original array and does not create a second reversed array.

Array and random-value choices

* Array size: **9** elements (ARRAY\_SIZE).  
* Random-value range: **1 through 20**, inclusive (MIN\_VALUE and MAX\_VALUE).  
* The program seeds rand() with the current time, then uses rand() % (MAX\_VALUE \- MIN\_VALUE \+ 1\) \+ MIN\_VALUE to produce values in the chosen range.

Compile and run

The program prints the original array and then the same array after its elements have been swapped into reverse order. The random values can differ on another run or computer.

Testing record

For the fixed-data checks, I temporarily replaced the random-population statements with the listed values and adjusted ARRAY\_SIZE when needed. I kept the reversal loop unchanged. I compiled and ran each temporary test version, compared its reversed output with the expected result, and then restored the random-population version in reverse\_array.cpp.

4\. Testing Record

Test 1: Original Example (Odd Length)

* **Input:** \[1, 4, 9, 16, 9, 7, 4, 9, 11\]  
* **Expected result:** \[11, 9, 4, 7, 9, 16, 9, 4, 1\]  
* **Actual result:** \[11, 9, 4, 7, 9, 16, 9, 4, 1\]  
* **Comparison:** Expected and actual results match.  
* **Status:** Pass.

Test 2: Even-Length Array

* **Input:** \[1, 2, 3, 4\]  
* **Array size:** 4  
* **Expected result:** \[4, 3, 2, 1\]  
* **Actual result:** \[4, 3, 2, 1\]  
* **Comparison:** Expected and actual results match.  
* **Status:** Pass.

Test 3: Single-Element Array

* **Input:** \[5\]  
* **Array size:** 1  
* **Expected result:** \[5\]  
* **Actual result:** \[5\]  
* **Comparison:** No swaps were needed because the array contains only one element.  
* **Status:** Pass.

Test 4: Repeated and Negative Values

* **Input:** \[-3, 7, 7, 0, \-3, 12\]  
* **Expected result:** \[12, \-3, 0, 7, 7, \-3\]  
* **Actual result:** \[12, \-3, 0, 7, 7, \-3\]  
* **Comparison:** Expected and actual results match.  
* **Status:** Pass.

Test 5: Final Random-Populated Array

* **Input:** Record the original array printed by the program.  
* **Expected result:** Write the original values in reverse order.  
* **Actual result:** Record the reversed array printed by the program.  
* **Comparison:** Compare every position to confirm the values are in reverse order.  
* **Status:** Record Pass or Fail after running the final program.

Final Check

* Restored the random array population.  
* Kept the reversal loop unchanged.  
* Compiled using C++17.  
* Ran the final program and checked its output.

**Final random run**

After restoring the random population, I compiled the final source with the command above and ran it. The recorded output was:

Original array: 15 15 11 19 4 13 13 4 15  
Reversed array: 15 4 13 13 4 19 11 15 15

The expected reverse was calculated from the actual original output by reading its values from last to first. It matches the printed reversed output position by position. The final source was compiled and run after the temporary fixed-data tests were completed.

Explain your code

1. **How are the left and right indices paired, and where does the loop stop?**  
   The left index starts at 0 and the right index starts at ARRAY\_SIZE \- 1\. Each pass swaps those positions, then moves the left index up by one and the right index down by one. The loop condition is left \< right, so it stops when the indices meet or cross. This prevents swapping the same pair twice.  
2. **Trace the first two swaps in the nine-element example.**  
   Start with \[1, 4, 9, 16, 9, 7, 4, 9, 11\]. The first swap exchanges index 0 and index 8, giving \[11, 4, 9, 16, 9, 7, 4, 9, 1\]. The second swap exchanges index 1 and index 7, giving \[11, 9, 9, 16, 9, 7, 4, 4, 1\].  
3. **How is changing the array different from printing it backward?**  
   The swaps change the values stored in the original array. Printing the original array from the last index to the first would only change the display order; it would leave the stored array unchanged.  
4. **How did you check odd length, even length, and a one-element array?**  
   I tested the nine-element example (odd), a four-element fixed array (even), and a one-element fixed array. The odd case leaves its middle element in place, the even case swaps all elements in pairs, and the one-element case performs no swaps because the two indices are equal at the start.