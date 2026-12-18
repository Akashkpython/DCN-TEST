#include <stdio.h>
struct ts
{
    int t;
    int ps;
} s[20];
void main()
{
    int n, outrate, time, np, i;
    int t[30], filled[30], free[30];
    int k = 1, j = 0, flag;
    printf("Enter the size of the bucket: ");
    scanf("%d", &n);
    printf("Enter the outrate of the bucket: ");
    scanf("%d", &outrate);
    printf("Enter the time interval of leak: ");
    scanf("%d", &time);
    printf("Enter the number of packets: ");
    scanf("%d", &np);
    for (i = 0; i < np; i++)
    {
        printf("Enter time and packet size %d: ", i);
        scanf("%d%d", &s[i].t, &s[i].ps);
    }
    i = 0;
    do
    {
        flag = 0;
        if (i >= np)
        {
            printf("remove  ");
            t[j] = time * k;
            if (j == 0)
                filled[j] = 0;
            else
                filled[j] = filled[j-1] - outrate;
            if (filled[j] < 0)
                filled[j] = 0;
            printf("%d      %d     ", t[j], filled[j]);
            k++;
        }

        // inserting
        else if (s[i].t < time * k)
        {
            printf("insert  ");
            t[j] = s[i].t;
            if (j == 0)
                filled[j] = s[i].ps;
            else
                filled[j] = filled[j-1] + s[i].ps;
            if (filled[j] > n)
            {
                flag = 1;
                if (j == 0)
                    filled[j] = 0;
                else
                    filled[j] = filled[j-1];
                printf("%d      overflow", t[j]);
            }
            else
                printf("%d      %d     ", t[j], filled[j]);
            i++;
        }
        else
        {
            k++;
            continue;
        }
        if (flag == 0)
        {
            free[j] = n - filled[j];
            printf("%d\n", free[j]);
        }
        else
            printf("\n");
        j++;
    }
    while (i < np || filled[j-1] > 0);
}
