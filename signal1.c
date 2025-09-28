// signal.c — base hello using SIGALRM
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

void handler(int signum) {
    (void)signum;
    printf("Hello World!\n");
    exit(0);
}

int main(void) {
    if (signal(SIGALRM, handler) == SIG_ERR) {
        perror("signal");
        return 1;
    }
    alarm(5);
    for (;;) pause();   // wait for SIGALRM, handler exits
}
