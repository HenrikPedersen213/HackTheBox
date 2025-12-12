#include <stdio.h>



int main(int argc, const char **argv, const char **envp)
{
  unsigned int v3; // eax
  int v4; // eax
  int i; // [rsp+Ch] [rbp-4h]
  char gear = "Phantomdream, Trinket of the Corrupted";

  setvbuf(stdout, 0, 2, 0);
  v3 = time(0);
  srand(v3);
  puts("Diving into the stash - let's see what we can find.");
  for ( i = 0; i <= 4; ++i )
  {
    putchar(46);
    sleep(1u);
  }
  v4 = rand();
  printf("\nYou got: '%s'. Now run, before anyone tries to steal it!\n", (&gear)[(v4 % 0x7F8uLL) >> 3]);
  return 0;
}

