#include<stdio.h>
#include<string.h>
void crc(char message[],char pattern[])
{
    int i,j,n=strlen(message),m=strlen(pattern);
    for(i=0;i<=n-m;i++)
        if(message[i]=='1')
            for(j=0;j<m;j++)
                message[i+j]=(message[i+j]==pattern[j])?'0':'1';
}
int main()
{
    char message[100],pattern[100],msg[200],temp[200],choice;
    int i,n,m,position,flag=0;
    printf("*** SENDER ***");
    printf("\nEnter Message: ");
    scanf("%s",message);
    printf("Enter Pattern: ");
    scanf("%s",pattern);
    n=strlen(message);
    m=strlen(pattern);
    if(m>=n || pattern[0]!='1')
        return 0;
    printf("Given Message is  : %s\n",message);
    printf("Given Pattern is  : %s\n",pattern);
    printf("Message size is   : %d\n",n);
    printf("Pattern Size is   : %d\n",m);
    printf("FCS               : %d bit\n",m-1);
    strcpy(temp,message);
    for(i=0;i<m-1;i++)
        temp[n+i]='0';
    temp[n+m-1]='\0';
    printf("After Appending Q is: %s\n",temp);
    crc(temp,pattern);
    printf("Remainder R is : %s\n",temp+n);
    strcpy(msg,message);
    strcat(msg,temp+n);
    printf("Message to be Transmitted T is : %s\n",msg);
    printf("\nDo You Want to Introduce error(Y/N): ");
    scanf(" %c",&choice);
    if(choice=='Y'||choice=='y')
    {
        printf("Enter the Position: ");
        scanf("%d",&position);
        if(position>=1 && position<=strlen(msg))
            msg[strlen(msg)-position]^=1;
    }
    printf("*** RECEIVER ***");
    printf("\nMessage received at the Receiver :%s\n",msg);
    crc(msg,pattern);
    printf("Remainder R is : %s\n",msg+n);
    for(i=n;i<n+m-1;i++)
        if(msg[i]=='1')
            flag=1;
    if(flag)
        printf("ERROR IN MESSAGE");
    else
        printf("MESSAGE WITHOUT ERROR");
    return 0;
}