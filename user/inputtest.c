#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
    char buf[100];

    printf("Input Management Test\n");
    printf("Enter your name: ");

    int n = read(0, buf, sizeof(buf) - 1);

    if(n > 0) {
        buf[n] = '\0';
        printf("You entered: %s", buf);
    } else {
        printf("Input failed\n");
    }

    exit(0);
}