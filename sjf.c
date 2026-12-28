#include <stdio.h>

int main()
{
    int n, i, time = 0, completed = 0;
    int at[20], bt[20], ct[20], tat[20], wt[20], rt[20];
    int done[20] = {0};
    int start_time, idx;
    float avg_wt = 0, avg_tat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter Arrival Time and Burst Time for P%d: ", i + 1);
        scanf("%d %d", &at[i], &bt[i]);
    }

    while (completed < n)
    {
        idx = -1;

        // Find the available process with the smallest burst time
        for (i = 0; i < n; i++)
        {
            if (at[i] <= time && done[i] == 0)
            {
                if (idx == -1 || bt[i] < bt[idx])
                {
                    idx = i;
                }
            }
        }

        // If no process is available, increment time
        if (idx == -1)
        {
            time++;
            continue;
        }

        // Execute the selected process
        start_time = time;
        time += bt[idx];

        ct[idx] = time;
        tat[idx] = ct[idx] - at[idx];
        wt[idx] = tat[idx] - bt[idx];
        rt[idx] = start_time - at[idx];

        done[idx] = 1;
        completed++;
    }

    // Display process details
    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\tRT\n");

    for (i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1, at[i], bt[i], ct[i],
 i              tat[i], wt[i], rt[i]);

        avg_wt += wt[i];
        avg_tat += tat[i];
    }

    // Calculate averages
    avg_wt /= n;
    avg_tat /= n;

    printf("\nAverage Waiting Time = %.2f", avg_wt);
    printf("\nAverage Turnaround Time = %.2f\n", avg_tat);

    return 0;
}
