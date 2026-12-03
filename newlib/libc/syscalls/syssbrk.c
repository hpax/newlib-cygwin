/* connector for sbrk */

#include <reent.h>
#include <unistd.h>

extern void *_sbrk_r (__reent_ptr_t, ptrdiff_t);
extern void *_sbrk (ptrdiff_t);

void *
sbrk (ptrdiff_t incr)
{
  return _sbrk_r (_REENT, incr);
}
