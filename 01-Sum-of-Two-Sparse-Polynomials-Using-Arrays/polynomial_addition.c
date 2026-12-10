
#include <stdio.h>

int main()
{
    int P1[20][2], P2[20][2], P3[40][2];
    int n, m;
    int i = 0, j = 0, k = 0;

    printf("Enter number of terms in first polynomial: ");
    scanf("%d", &n);

    printf("Enter coefficient and exponent:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d%d", &P1[i][0], &P1[i][1]);
    }

    printf("Enter number of terms in second polynomial: ");
    scanf("%d", &m);

    printf("Enter coefficient and exponent:\n");

    for(i = 0; i < m; i++)
    {
        scanf("%d%d", &P2[i][0], &P2[i][1]);
    }

    i = j = k = 0;

    while(i < n && j < m)
    {
        if(P1[i][1] == P2[j][1])
        {
            P3[k][0] = P1[i][0] + P2[j][0];
            P3[k][1] = P1[i][1];

            i++;
            j++;
            k++;
        }
        else if(P1[i][1] > P2[j][1])
        {
            P3[k][0] = P1[i][0];
            P3[k][1] = P1[i][1];

            i++;
            k++;
        }
        else
        {
            P3[k][0] = P2[j][0];
            P3[k][1] = P2[j][1];

            j++;
            k++;
        }
    }

    while(i < n)
    {
        P3[k][0] = P1[i][0];
        P3[k][1] = P1[i][1];

        i++;
        k++;
    }

    while(j < m)
    {
        P3[k][0] = P2[j][0];
        P3[k][1] = P2[j][1];

        j++;
        k++;
    }

    printf("\nResult Polynomial:\n");

    for(i = 0; i < k; i++)
    {
        printf("%dx^%d", P3[i][0], P3[i][1]);

        if(i != k - 1)
            printf(" + ");
    }

    return 0;
}
