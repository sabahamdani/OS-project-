#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
    char buf[100];

    printf("\n=== Device Management Test ===\n");
    printf("Console Device Output: Working\n");
    printf("Enter a message: ");

    int n = read(0, buf, sizeof(buf) - 1);

    if(n > 0) {
        buf[n] = '\0';
        printf("Console Device Input: Working\n");
        printf("Received Message: %s", buf);
        printf("\nDevice Management Test: SUCCESS\n");
    } else {
        printf("\nDevice Management Test: FAILED\n");
    }

    exit(0);
}