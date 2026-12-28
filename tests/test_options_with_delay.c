#include "forever.h"
#include "test.h"
#include <stdlib.h>
#include <time.h>
#include <unistd.h>


void fn(void *context)
{
  assert_true(context == NULL);
  sleep(1);
  exit(0);
}


void test_impl(void)
{
  clock_t      time    = clock();
  unsigned int counter = forever_with_options(fn, NULL, 2, 1000);

  assert_num_equal(counter, 2);
  assert_true(clock() - time >= 4);
}


int main(void)
{
  test_run(test_impl);
}

