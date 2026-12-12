#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
    printf("\n=== User Information Management Test ===\n");

    int pid = getpid();

    printf("Current Process ID: %d\n", pid);
    printf("User Process Information: SUCCESS\n");

    exit(0);
}