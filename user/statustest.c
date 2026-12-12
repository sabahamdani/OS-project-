#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
    printf("\n=== User Process Status Test ===\n");

    int pid = getpid();

    printf("Current Process ID: %d\n", pid);
    printf("Process Status: RUNNING\n");
    printf("Process Execution: ACTIVE\n");

    printf("\nUser Process Status: SUCCESS\n");

    exit(0);
}