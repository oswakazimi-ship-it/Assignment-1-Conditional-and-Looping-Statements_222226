#include <stdio.h>

int main()
{
    int type, password;

    printf("Enter user type (1=admin, 2=teacher, 3=student): ");
    scanf("%d", &type);

    printf("Enter password: ");
    scanf("%d", &password);

    if(type == 1)
    {
        if(password == 1234)
            printf("Welcome Admin Panel\n");
        else
            printf("Invalid password\n");
    }
    else if(type == 2)
    {
        if(password == 2222)
            printf("Welcome Teacher Panel\n");
        else
            printf("Invalid password\n");
    }
    else if(type == 3)
    {
        if(password == 3333)
            printf("Welcome Student Panel\n");
        else
            printf("Invalid password\n");
    }

    return 0;
}
