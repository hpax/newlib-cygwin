#include <malloc.h>

void
_free_r (__reent_ptr_t r, void *x)
{
  free (x);
}
