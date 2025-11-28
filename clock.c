#include <stdio.h>
#include <unistd.h>
#include <time.h>
#include <gtk/gtk.h>

int clockHoursLimit = 24;
int actualHours = 0;
int actualMinutes = 0;
int actualSeconds = 0;

char returnActualTime (int hours, int minutes, int seconds)
{
    printf("%d:%d:%d\n", hours, minutes, seconds);
    sleep(1);
}

void mainClockFunctionality (int hours, int minutes, int seconds)
{
    actualSeconds = actualSeconds + 1;
    if (actualSeconds == 60)
    {
        actualSeconds = 0;
        actualMinutes = actualMinutes + 1;
    } else if (minutes == 60)
    {

        actualMinutes = 0;

        if (actualHours == 24)
        {
            actualHours = 0;
        } else
        {
            actualHours = actualHours + 1;
        }
    }

    returnActualTime(actualHours, actualMinutes, actualSeconds);
}

int main()
{
    time_t now = time(NULL);
    struct tm *utc_time_info;

    time(&now);

    utc_time_info = gmtime(&now);

    int hoursNow = utc_time_info->tm_hour;
    hoursNow = hoursNow - 3;
    int minutesNow = utc_time_info->tm_min;
    int secondsNow = utc_time_info->tm_sec;

    int clockHoursLimit = 24;
    actualHours = hoursNow;
    actualMinutes = minutesNow;
    actualSeconds = secondsNow;

    while (actualHours <= clockHoursLimit)
    {
        mainClockFunctionality(actualHours, actualMinutes, actualSeconds);
    };
}