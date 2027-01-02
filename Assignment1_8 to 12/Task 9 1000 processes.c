#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    for (int i = 0; i < 1000; i++) {
        pid_t p = fork();
        if (p < 0) { perror("fork"); return 1; }
        if (p == 0) _exit(0);
        if (waitpid(p, NULL, 0) < 0) { perror("waitpid"); return 1; }
    }
    puts("Created and reaped 1000 child processes");
    return 0;
}
