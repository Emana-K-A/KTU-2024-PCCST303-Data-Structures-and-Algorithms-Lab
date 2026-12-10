# Experiment 1: Addition of Two Polynomials Using Arrays

## AIM

To represent sparse polynomials using arrays and perform the addition of two sparse polynomials efficiently.

## Description

A polynomial is said to be sparse when the majority of its coefficients are zero.

Representing a sparse polynomial using a conventional array causes memory wastage because all coefficients, including zeros, are stored.

Hence, a sparse polynomial can be represented using an n × 2 matrix, where:

- The first column represents the coefficient.
- The second column represents the exponent.
- n represents the number of non-zero terms.

## Algorithm

1. Start.
2. Read the number of terms in the first and second polynomials, n and m.
3. Store the coefficient and exponent of each term in arrays P1 and P2.
4. Initialize i = 0, j = 0 and k = 0.
5. Compare the exponents of the current terms of P1 and P2.
   - If the exponents are equal, add their coefficients and store the result in P3.
   - If the exponent in P1 is greater, copy the term from P1 to P3.
   - Otherwise, copy the term from P2 to P3.
6. Repeat until all terms of either polynomial have been processed.
7. Copy the remaining terms of P1 or P2 into P3.
8. Display the resultant polynomial.
9. Stop.

**Note:** Enter the polynomial terms in descending order of exponents.

## C Program

Refer to `polynomial_addition.c` in this folder.

## Sample Input

```text
Enter number of terms in first polynomial: 3
Enter coefficient and exponent:
5 3
4 1
2 0
Enter number of terms in second polynomial: 3
Enter coefficient and exponent:
2 4
3 3
7 1
```

## Sample Output

```text
Result Polynomial:
2x^4 + 8x^3 + 7x^1 + 2x^0
```

## Result

Thus, the addition of two sparse polynomials using arrays was implemented successfully in C.
