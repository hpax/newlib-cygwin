#include <malloc.h>

void *
_malloc_r (__reent_ptr_t r, size_t sz)
{
  return malloc (sz);
}
