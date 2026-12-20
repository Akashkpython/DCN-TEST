#include<stdio.h>
#include<stdlib.h>
#include<time.h>
struct packet
{
    int seqno;

    int ponum;
    int pid;
    char sip[20];
    char dip[20];

    char a[100];
    float time;
} p[100], temp;
void insertionsort(int n)
{
    int i, j;
    for(i = 1; i < n; i++)
    {
        temp = p[i];
        j=i-1;
        while(j >= 0 && p[j].seqno > temp.seqno)
        {
            p[j + 1] = p[j];
            j--;
        }
        p[j + 1] = temp;
    }
}

void main()
{
    int i, n, j, num;
    srand((unsigned)time(NULL));
    printf("Enter the number of frames:");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
    slabel:
        num = rand() % 100;
        for(j = 0; j < i; j++)
        {
            if(p[j].seqno == num)
            {
                goto slabel;
            }
        }
        p[i].seqno = num;
        printf("Enter message:");
        scanf("%s", &p[i].a);
        printf("Enter packet id:");
        scanf("%d", &p[i].pid);
        printf("Enter port number:");
        scanf("%d", &p[i].ponum);
        printf("Enter source ip:");
        scanf("%s", &p[i].sip);
        printf("Enter destination ip:");
        scanf("%s", &p[i].dip);
        p[i].time = rand();
    }
    printf("Before sorting:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d\t%d\t%d\t%s\t%s\t%s\n",
               p[i].seqno, p[i].pid, p[i].ponum,
               p[i].sip, p[i].dip, p[i].a);
    }
    insertionsort(n);
    printf("After sorting:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d\t%d\t%d\t%s\t%s\t%s\n",
               p[i].seqno, p[i].pid, p[i].ponum,
               p[i].sip, p[i].dip, p[i].a);
    }
}

/*
Enter the number of frames: 3

Enter message: Hello
Enter packet id: 101
Enter port number: 8080
Enter source ip: 192.168.1.1
Enter destination ip: 192.168.1.2

Enter message: Data
Enter packet id: 102
Enter port number: 8000
Enter source ip: 10.0.0.1
Enter destination ip: 10.0.0.2

Enter message: Test
Enter packet id: 103
Enter port number: 9000
Enter source ip: 172.16.1.1
Enter destination ip: 172.16.1.2

*/