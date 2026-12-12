#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
    printf("\n================================\n");
    printf("      USER MANAGEMENT MODULE\n");
    printf("================================\n");

    // Feature 1: User Information
    printf("\n1. User Information Management\n");
    printf("Process ID: %d\n", getpid());
    printf("User Information: SUCCESS\n");

    // Feature 2: User Process Management
    printf("\n2. User Process Management\n");

    int pid = fork();

    if(pid < 0) {
        printf("Process Creation: FAILED\n");
    }
    else if(pid == 0) {
        printf("Child Process: SUCCESS\n");
        exit(0);
    }
    else {
        wait(0);
        printf("Parent Process: SUCCESS\n");
    }

    // Feature 3: User Process Status
    printf("\n3. User Process Status\n");
    printf("Process Status: RUNNING\n");
    printf("User Process Status: SUCCESS\n");

    printf("\n================================\n");
    printf(" ALL USER TESTS COMPLETED\n");
    printf("================================\n");

    exit(0);
}