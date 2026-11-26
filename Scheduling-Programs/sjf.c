#include <stdio.h>

int main()
{
    int n, i, j, temp;
    int bt[20], p[20];
    int wt[20], tat[20], ct[20];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        p[i] = i+1;

        printf("Enter burst time of P%d: ", i+1);
        scanf("%d", &bt[i]);
    }

    for(i = 0; i < n-1; i++)
    {
        for(j = i+1; j < n; j++)
        {
            if(bt[i] > bt[j])
            {
                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;

                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    wt[0] = 0;

    for(i = 0; i < n; i++)
    {
        ct[i] = wt[i] + bt[i];
        tat[i] = ct[i];

        if(i < n-1)
            wt[i+1] = ct[i];
    }

    printf("\nProcess\tBT\tCT\tTAT\tWT\n");

    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\n",
               p[i], bt[i], ct[i], tat[i], wt[i]);
    }

    return 0;
}
