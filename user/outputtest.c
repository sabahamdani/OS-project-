#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
    printf("\n=== Output Management Test ===\n");

    printf("Message 1: Welcome to xv6 Operating System!\n");
    printf("Message 2: Output system is working.\n");
    printf("Message 3: Text displayed successfully.\n");

    printf("\nOutput Management Test: SUCCESS\n");

    exit(0);
}