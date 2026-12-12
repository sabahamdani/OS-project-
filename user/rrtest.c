#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
  int pid;

  printf("Round Robin Scheduling Test Started\n");

  pid = fork();

  if(pid == 0) {
    printf("Child Process Running\n");
  } else if(pid > 0) {
    printf("Parent Process Running\n");
    wait(0);
  } else {
    printf("Fork Failed\n");
  }

  printf("Round Robin Test Completed\n");

  exit(0);
}