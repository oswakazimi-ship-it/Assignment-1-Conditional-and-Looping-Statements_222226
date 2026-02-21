#include <stdio.h>

int main()
{
    float hours, total = 0, avg;
    int countBelow2 = 0;

    for(int i = 1; i <= 7; i++)
    {
        printf("Enter study hours for day %d: ", i);
        scanf("%f", &hours);

        total += hours;

        if(hours < 2)
            countBelow2++;
    }

    avg = total / 7;

    printf("Total hours: %.2f\n", total);
    printf("Average hours: %.2f\n", avg);
    printf("Days below 2 hours: %d\n", countBelow2);

    return 0;
}
