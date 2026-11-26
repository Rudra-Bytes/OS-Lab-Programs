#include <stdio.h>

int main()
{
    int n, tq, i, time = 0;
    int bt[20], rt[20], ct[20], tat[20], wt[20];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter burst time of P%d: ", i+1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d", &tq);

    if(tq <= 0)
    {
        printf("Invalid time quantum\n");
        return 1;
    }

    while(1)
    {
        int done = 1;

        for(i = 0; i < n; i++)
        {
            if(rt[i] > 0)
            {
                done = 0;

                if(rt[i] > tq)
                {
                    time += tq;
                    rt[i] -= tq;
                }
                else
                {
                    time += rt[i];
                    rt[i] = 0;
                    ct[i] = time;
                }
            }
        }

        if(done == 1)
            break;
    }

    printf("\nProcess\tBT\tCT\tTAT\tWT\n");

    for(i = 0; i < n; i++)
    {
        tat[i] = ct[i];
        wt[i] = tat[i] - bt[i];

        printf("P%d\t%d\t%d\t%d\t%d\n",
               i+1, bt[i], ct[i], tat[i], wt[i]);
    }

    return 0;
}
