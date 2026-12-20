#include<stdio.h>
struct ts
{
    int t;
    int ps;
} s[20];
int main()
{
    int i,n,outrate,time,np;
    int t[30],filled[30],free[30];
    int k=1,j=0,flag;
    printf("Enter the size of the bucket: ");
    scanf("%d",&n);
    printf("Enter the outrate of the bucket: ");
    scanf("%d",&outrate);
    printf("Enter the time interval of leak: ");
    scanf("%d",&time);
    printf("Enter the number of packets: ");
    scanf("%d",&np);
    for(i=0;i<np;i++)
    {
        printf("Enter time and packet size %d: ",i);
        scanf("%d%d",&s[i].t,&s[i].ps);
    }
    i=0;
    do
    {
        flag=0;
        if(i<np && s[i].t<time*k)
        {
            printf("insert  ");
            t[j]=s[i].t;
            if(j==0)
                filled[j]=0;
            else
                filled[j]=filled[j-1];
            filled[j]+=s[i].ps;
            if(filled[j]>n)
            {
                flag=1;
                filled[j]-=s[i].ps;
                printf("%d      overflow",t[j]);
            }
            else
                printf("%d      %d     ",t[j],filled[j]);
            i++;
        }
        else
        {
            printf("remove  ");
            t[j]=time*k;
            if(j==0)
                filled[j]=0;
            else
                filled[j]=filled[j-1]-outrate;
            if(filled[j]<0)
                filled[j]=0;
            printf("%d      %d     ",t[j],filled[j]);
            k++;
        }
        if(flag==0)
        {
            free[j]=n-filled[j];
            printf("%d\n",free[j]);
        }
        else
            printf("\n");

        j++;
    }while(i<np || filled[j-1]>0);

    return 0;
}