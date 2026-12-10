# 2.1 Addition of Two Sparse Matrices Using Tuple Representation

## Aim

To write a C program to perform the addition of two sparse matrices using tuple representation.

## Description

A sparse matrix is a matrix in which most of the elements are zero. Instead of storing all elements, only non-zero elements are stored using tuple representation.

Each tuple contains three values:

- Row number
- Column number
- Non-zero element value

The first row of the tuple stores the number of rows, columns, and non-zero elements in the matrix.

## Algorithm

1. Start.
2. Read the number of rows and columns of the matrices.
3. Read the elements of the first matrix.
4. Read the elements of the second matrix.
5. Convert both matrices into tuple representation by storing only non-zero elements.
6. Initialize the indices for the two tuple representations and the result tuple.
7. Compare the row and column positions of the non-zero elements.
8. If the positions are the same, add their values and store the result.
9. Otherwise, copy the element that comes first in row-major order.
10. Copy any remaining elements from either tuple.
11. Display the resultant sparse matrix in tuple representation.
12. Stop.

## Result

Thus, the addition of two sparse matrices using tuple representation was implemented successfully.
