#include <stdio.h>
struct Sparse
{
    int row;
    int col;
    int value;
};
int main()
{
    int a[100][100], b[100][100];
    struct Sparse s1[100], s2[100], s3[200];
    int rows, cols;
    int i, j, k;
    // Read First Matrix
    printf("Enter number of rows and columns: ");
    scanf("%d%d", &rows, &cols);
    printf("Enter first matrix elements:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    k = 1;
    s1[0].row = rows;
    s1[0].col = cols;
    s1[0].value = 0;
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            if(a[i][j] != 0)
            {
                s1[k].row = i;
                s1[k].col = j;
                s1[k].value = a[i][j];
                k++;
                s1[0].value++;
            }
        }
    }
    // Read Second Matrix
    printf("Enter second matrix elements:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    k = 1;
    s2[0].row = rows;
    s2[0].col = cols;
    s2[0].value = 0;
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            if(b[i][j] != 0)
            {
                s2[k].row = i;
                s2[k].col = j;
                s2[k].value = b[i][j];
                k++;
                s2[0].value++;
            }
        }
    }
    // Addition
    i = 1;
    j = 1;
    k = 1;
    s3[0].row = rows;
    s3[0].col = cols;
    s3[0].value = 0;

    while(i <= s1[0].value && j <= s2[0].value)
    {
        if(s1[i].row == s2[j].row && s1[i].col == s2[j].col)
        {
            s3[k].row = s1[i].row;
            s3[k].col = s1[i].col;
            s3[k].value = s1[i].value + s2[j].value;
            k++;
            s3[0].value++;
            i++;
            j++;
        }
        else if(s1[i].row < s2[j].row ||
               (s1[i].row == s2[j].row && s1[i].col < s2[j].col))
        {
            s3[k] = s1[i];
            k++;
            s3[0].value++;
            i++;
        }
        else
        {
            s3[k] = s2[j];
            k++;
            s3[0].value++;
            j++;
        }
    }
    while(i <= s1[0].value)
    {
        s3[k] = s1[i];
        k++;
        s3[0].value++;
        i++;
    }
    while(j <= s2[0].value)
    {
        s3[k] = s2[j];
        k++;
        s3[0].value++;
        j++;
    }
    // Print Result
    printf("\nSum of Sparse Matrix (Tuple Form):\n");
    printf("Row\tCol\tValue\n");

    for(i = 0; i <= s3[0].value; i++)
    {
        printf("%d\t%d\t%d\n", s3[i].row, s3[i].col, s3[i].value);
    }

    return 0;
}
