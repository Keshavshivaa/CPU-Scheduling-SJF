#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    char pid[20][10];
    int at[20], bt[20];
    int ct[20], wt[20], tat[20];
    int completed[20] = {0};
    int time = 0, count = 0, min, idx = -1;
    float avg_wt = 0, avg_tat = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%s %d %d", pid[i], &at[i], &bt[i]);
    }

    while(count < n) {
        min = 9999;
        idx = -1;

        for(i = 0; i < n; i++) {
            if(at[i] <= time && completed[i] == 0) {
                if(bt[i] < min) {
                    min = bt[i];
                    idx = i;
                }
            }
        }

        if(idx != -1) {
            time += bt[idx];
            ct[idx] = time;
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];

            avg_wt += wt[idx];
            avg_tat += tat[idx];

            completed[idx] = 1;
            count++;
        } else {
            time++;
        }
    }

    printf("Waiting Time:\n");
    for(i = 0; i < n; i++)
        printf("%s %d\n", pid[i], wt[i]);

    printf("Turnaround Time:\n");
    for(i = 0; i < n; i++)
        printf("%s %d\n", pid[i], tat[i]);

    printf("Average Waiting Time: %.2f\n", avg_wt/n);
    printf("Average Turnaround Time: %.2f\n", avg_tat/n);

    return 0;
}