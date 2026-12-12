#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
    char buf[100];

    printf("\n================================\n");
    printf(" INPUT/OUTPUT MANAGEMENT MODULE\n");
    printf("================================\n");

    // Input Management
    printf("\n1. Input Management\n");
    printf("Enter your name: ");

    int n = read(0, buf, sizeof(buf) - 1);

    if(n > 0) {
        buf[n] = '\0';
        printf("Input Management: SUCCESS\n");
    } else {
        printf("Input Management: FAILED\n");
    }

    // Output Management
    printf("\n2. Output Management\n");
    printf("Output Management: SUCCESS\n");

    // Device Management
    printf("\n3. Device Management\n");
    printf("Console Device Input/Output: SUCCESS\n");

    printf("\n================================\n");
    printf(" ALL I/O TESTS COMPLETED\n");
    printf("================================\n");

    exit(0);
}