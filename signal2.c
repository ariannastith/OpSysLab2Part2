#include <stdio.h>
#include <signal.h>
#include <unistd.h>

static volatile sig_atomic_t got_alarm = 0;

void on_alarm(int s){
    (void)s;
    printf("Hello World!\n");
    got_alarm = 1;
    signal(SIGALRM, on_alarm);   // re-install handler (portable with signal())
}

int main(void){
    signal(SIGALRM, on_alarm);
    alarm(5);
    for(;;){
        while(!got_alarm) pause();
        printf("Turing was right!\n");
        got_alarm = 0;
        alarm(5);                // re-arm for the next cycle
    }
}
