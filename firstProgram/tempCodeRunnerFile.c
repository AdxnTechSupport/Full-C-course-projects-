#include <stdio.h>
#include <time.h>
#include <unistd.h>
#include <stdlib.h>g
#include <stdbool.h>
#include <string.h>

int main(){

time_t rawtime = 0; // variable to hold time value
struct tm * pTime = NULL; // pointer to tm struct to hold broken-down time
bool isRunning = true; // flag to control the clock loop

printf("Digital Clock\n");

while(isRunning) {
    time(&rawtime); // get current time
    pTime = localtime(&rawtime); // convert to local time structure

    // Clear the console (works on Unix-like systems)
    system("clear");

    // Print the time in HH:MM:SS format
    printf("%02d:%02d:%02d\n", pTime->tm_hour, pTime->tm_min, pTime->tm_sec); // dereference pointer to get hour, min, sec

    sleep(1); // wait for 1 second
}

return 0;
}