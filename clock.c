#include <stdio.h>
#include <time.h>
#include <unistd.h>

typedef struct tm tm;
// computers track the number of seconds that have passed since the 
// unix epoch jan 1, 1970
// store this large number in time_t datatype variable (basically long)

typedef char* string;
string days[] = {
    "Sunday",              
    "Monday",             
    "Tuesday",
    "Wednesday", 
    "Thursday",
    "Friday",
    "Saturday"
};

string months[] = {
    "January",
    "February",
    "March",
    "April",
    "May",
    "June",
    "July",
    "August",
    "September",
    "October",
    "November",
    "December",
};

int main(){
    // printf("%d", BUFSIZ);
    while (1)
    {
        time_t now = time(NULL);
        // printf("%ld\n", now); //? number of seconds that have passed since jan 1 1970
        tm *local = localtime(&now);
        int hour = local->tm_hour;
        int min = local->tm_min;
        int sec = local->tm_sec;
        int day = local->tm_wday;
        int date = local->tm_mday;
        int month = local->tm_mon;
        int year = local->tm_year + 1900;
        string timezone;
        int displayhour = hour % 12;

        if (displayhour == 0)
        {
            displayhour = 12;
        }

        if (hour < 12)
        {   
            timezone = "AM";
        }
        else
        {
            timezone = "PM";
        }
        
        
        printf("\r%s %02d %s %d %02d:%02d:%02d %s", days[day], date, months[month], year, displayhour, min, sec, timezone);

        fflush(stdout);// to flush buffer so that it prints the value before it gets full
        
        sleep(1);
    }
    
    return 0;
}