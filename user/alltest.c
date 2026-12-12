#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
  int pid;

  printf("\n=== CPU SCHEDULING MODULE ===\n");

  // 1. Priority Scheduling
  printf("\n1. Priority Scheduling\n");

  if(setpriority(8) == 0)
    printf("Priority Scheduling: SUCCESS\n");
  else
    printf("Priority Scheduling: FAILED\n");

  // 2. Round Robin Scheduling
  printf("\n2. Round Robin Scheduling\n");

  pid = fork();

  if(pid == 0) {
    printf("Child Process Running\n");
    exit(0);
  }
  else if(pid > 0) {
    printf("Parent Process Running\n");
    wait(0);
  }
  else {
    printf("Fork Failed\n");
  }

  // 3. Priority Aging
  printf("\n3. Priority Aging\n");

  pid = fork();

  if(pid == 0) {
    setpriority(10);
    printf("High Priority Process Running\n");
    exit(0);
  }
  else if(pid > 0) {
    setpriority(1);
    printf("Low Priority Process Waiting\n");
    wait(0);
  }

  printf("\n=== ALL SCHEDULING TESTS COMPLETED ===\n");

  exit(0);
}