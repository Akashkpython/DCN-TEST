#include<stdio.h>
#include<string.h>
char data[50], gen[20], rem[20], temp[50];
void crc()
{
    int i, j;
    strcpy(temp, data);
    for(i = 0; i < strlen(data) - strlen(gen) + 1; i++)
    {
        if(temp[i] == '1')
        {
            for(j = 0; j < strlen(gen); j++)
            {
                if(temp[i+j] == gen[j])
                    temp[i+j] = '0';
                else
                    temp[i+j] = '1';
            }
        }
    }
    strcpy(rem, &temp[strlen(data) - strlen(gen) + 1]);
}
int main()
{
    int i, m, g, pos;
    char ch;
    printf("Enter Message: ");
    scanf("%s", data);
    printf("Enter Pattern: ");
    scanf("%s", gen);
    m = strlen(data);
    g = strlen(gen);
    for(i = 0; i < g-1; i++)
        strcat(data, "0");
    crc();

    printf("\nMessage to be Transmitted T is : %s", data);

    for(i = 0; i < g-1; i++)
        data[m+i] = rem[i];
    printf("\nDo You Want to Introduce error(Y/N): ");
    scanf(" %c", &ch);
    if(ch == 'Y' || ch == 'y')
    {
        printf("Enter the Position: ");
        scanf("%d", &pos);
        if(data[pos-1] == '0')
            data[pos-1] = '1';
        else
            data[pos-1] = '0';
    }
    printf("\nMessage received at Receiver : %s\n", data);
    crc();
    if(strcmp(rem, "000") == 0)
        printf("NO ERROR IN MESSAGE");
    else
        printf("ERROR IN MESSAGE");

    return 0;
}

