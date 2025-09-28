#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <time.h>

static volatile sig_atomic_t ticks = 0;
static time_t start_time;

void on_alarm(int s){
    (void)s;
    ++ticks;
    alarm(1);                    // re-arm
    signal(SIGALRM, on_alarm);   // re-install handler
}

void on_int(int s){
    (void)s;
    time_t end = time(NULL);
    printf("\nExiting.\nAlarms: %d\nElapsed: %ld seconds\n",
           (int)ticks, (long)(end - start_time));
    _exit(0);
}

int main(void){
    start_time = time(NULL);
    signal(SIGALRM, on_alarm);
    signal(SIGINT,  on_int);
    alarm(1);
    for(;;) pause();
}
