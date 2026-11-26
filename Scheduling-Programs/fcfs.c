#include <stdio.h>

int main()
{
    int n, i;
    int bt[20], wt[20], tat[20], ct[20];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter burst time of P%d: ", i+1);
        scanf("%d", &bt[i]);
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
               i+1, bt[i], ct[i], tat[i], wt[i]);
    }

    return 0;
}
