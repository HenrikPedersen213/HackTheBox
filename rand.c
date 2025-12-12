#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int Random(int min, int max)
{
  /* returns a random integer in [min, max] */

  double uniform; // random variable from uniform distribution of [0, 1]
  int ret; // return value
  srand((unsigned int)clock());

  uniform = rand() / (double)RAND_MAX;
  ret = (int)(uniform * (double)(max - min)) + min;

  return ret;
}


int main(void)
{
  for(int i=0; i<10; i++)
    printf("%d ", Random(0, 100));
  printf("\n");

  return 0;
}