#include <stdio.h>

int main()
{
    int n, i, j, temp;
    int at[20], bt[20], ct[20], tat[20], wt[20], rt[20], st[20];
    float avgwt = 0, avgtat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    
    for(i = 0; i < n; i++)
    {
        printf("Enter Arrival Time and Burst Time for P%d: ", i + 1);
        scanf("%d %d", &at[i], &bt[i]);
    }

    
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(at[i] > at[j])
            {
                temp = at[i];
                at[i] = at[j];
                at[j] = temp;

                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;
            }
        }
    }

    
    for(i = 0; i < n; i++)
    {
        if(i == 0)
            st[i] = at[i];
        else if(ct[i - 1] > at[i])
            st[i] = ct[i - 1];
        else
            st[i] = at[i];

        ct[i] = st[i] + bt[i];
    }

    
    for(i = 0; i < n; i++)
    {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        rt[i] = st[i] - at[i];

        avgwt = avgwt + wt[i];
        avgtat = avgtat + tat[i];
    }

   
    printf("\nProcess\tAT\tBT\tST\tCT\tTAT\tWT\tRT\n");

    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
        i + 1, at[i], bt[i], st[i], ct[i],
        tat[i], wt[i], rt[i]);
}
    printf("\nAverage Waiting Time = %.2f", avgwt / n);
    printf("\nAverage Turnaround Time = %.2f\n", avgtat / n);

    return 0;
}



