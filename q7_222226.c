#include <stdio.h>

int main()
{
    int pin, attempts;

    for(attempts = 1; attempts <= 3; attempts++)
    {
        printf("Enter PIN: ");
        scanf("%d", &pin);

        if(pin == 5555)
        {
            printf("Access Granted\n");
            return 0;
        }
    }

    printf("Account Locked\n");

    return 0;
}
