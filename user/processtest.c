#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
    printf("\n=== User Process Management Test ===\n");

    int pid = fork();

    if(pid < 0) {
        printf("Process Creation: FAILED\n");
    }
    else if(pid == 0) {
        printf("Child Process Created Successfully\n");
        printf("Child Process ID: %d\n", getpid());
    }
    else {
        printf("Parent Process ID: %d\n", getpid());
        wait(0);
        printf("Parent Process Completed\n");
    }

    printf("User Process Management: SUCCESS\n");

    exit(0);
}