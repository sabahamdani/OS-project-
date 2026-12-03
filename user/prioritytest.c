#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
  int result;

  result = setpriority(8);

  if (result == 0)
    printf("Priority changed successfully!\n");
  else
    printf("Priority change failed!\n");

  exit(0);
}