#include <malloc.h>

void *
_realloc_r (__reent_ptr_t r, void *x, size_t sz)
{
  return realloc (x, sz);
}
