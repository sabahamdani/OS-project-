#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
  int pid;

  printf("Priority Aging Test Started\n");

  pid = fork();

  if(pid == 0) {
    setpriority(10);
    printf("High Priority Process Running\n");
  }
  else if(pid > 0) {
    setpriority(1);
    printf("Low Priority Process Waiting\n");
    wait(0);
  }
  else {
    printf("Fork Failed\n");
  }

  printf("Priority Aging Test Completed\n");

  exit(0);
}