#include <stdio.h>

void main()
{
    int total, present, absent;
    float percentage;

    printf("Enter total working days: ");
    scanf("%d", &total);

    printf("Enter present days: ");
    scanf("%d", &present);

    if(total <= 0 || present < 0 || present > total)
    {
        printf("Invalid attendance data.");
        return;
    }

    absent = total - present;
    percentage = (float)present / total * 100;

    printf("\nPresent Days: %d", present);
    printf("\nAbsent Days: %d", absent);
    printf("\nAttendance: %.2f%%", percentage);

    if(percentage >= 75)
        printf("\nAttendance Status: Eligible");
    else
        printf("\nAttendance Status: Shortage");
}
