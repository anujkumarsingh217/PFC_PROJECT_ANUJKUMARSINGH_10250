#include<stdio.h>
int main()
{
    int password = 10250;
    int input;
    int attempts=3;

    while(attempts>0)
    {
        printf("Enter password");
        scanf("%d",&input);

        if(input==password)
        {
            printf("Access Granted");
            break;
        }
        else
        {
            attempts--;
            printf("Wrong password. Attempts left : %d\n",attempts);
        }
    }
    if(attempts==0)
    {
        printf("System Locked! NO attempts are left\n");
    }
    return 0;
}