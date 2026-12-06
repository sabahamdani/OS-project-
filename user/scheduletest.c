#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
  int pid;

  pid = fork();

  if (pid < 0) {
    printf("Fork failed\n");
    exit(1);
  }

  if (pid == 0) {
    setpriority(10);
    printf("High priority process started\n");

    for (volatile int i = 0; i < 10000000; i++) {
    }

    printf("High priority process finished\n");
  } else {
    setpriority(1);
    printf("Low priority process is waiting for aging\n");
    printf("Low priority process started\n");

    for (volatile int i = 0; i < 50000000; i++) {
    }

    wait(0);
    printf("Low priority process finished\n");
  }

  exit(0);
}
