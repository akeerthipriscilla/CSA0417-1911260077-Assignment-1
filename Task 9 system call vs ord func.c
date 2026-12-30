#include <stdio.h>
#include <unistd.h>
#include <time.h>

static long ordinary_function(void) { return 42; }

int main(void) {
    volatile long sum = 0;
    for (int i = 0; i < 1000000; i++) sum += getpid();
    for (int i = 0; i < 1000000; i++) sum += ordinary_function();
    printf("%ld\n", sum);
    return 0;
}

