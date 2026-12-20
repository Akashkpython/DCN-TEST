#include<stdio.h>
#include<string.h>
int main()
{
    char msg[20],ch;
    int i,count=0,len,pos;
    printf("*** SENDER ***");
    printf("\nEnter the message:");
    scanf("%s",msg);
    len=strlen(msg);
    for(i=0;i<len;i++)
        if(msg[i]=='1')
            count++;
    if(count%2==0)
    {
        strcat(msg,"0");
        printf("Even Parity\n");
    }
    else
    {
        strcat(msg,"1");
        printf("Odd Parity\n");
    }
    printf("Message to be Transmitted:%s",msg);
    printf("\nDo you want to introduce error(y/n):");
    scanf(" %c",&ch);
    if(ch=='y')
    {
        printf("Enter the position:");
        scanf("%d",&pos);
        if(pos>=1 && pos<=strlen(msg))
        {
            pos--;
            if(msg[pos]=='1')
                msg[pos]='0';
            else
                msg[pos]='1';
        }
        else
            printf("Invalid position");
    }
    printf("\n*** RECEIVER ***");
    printf("\nMessage received at the Receiver:%s",msg);
    len=strlen(msg);
    count=0;
    for(i=0;i<len;i++)
        if(msg[i]=='1')
            count++;
    if(count%2==0)
        printf("\nMESSAGE WITHOUT ERROR");
    else
        printf("\nERROR IN MESSAGE");
    return 0;
}