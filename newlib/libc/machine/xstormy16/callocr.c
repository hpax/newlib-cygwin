#include <malloc.h>

void *
_calloc_r (__reent_ptr_t r, size_t a, size_t b)
{
  return calloc (a, b);
}
