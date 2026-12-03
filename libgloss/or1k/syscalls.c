/* syscalls.c -- reentrant syscalls for OpenRISC 1000.
 *
 * Copyright (c) 2011, 2014 Authors
 *
 * Contributor Julius Baxter <juliusbaxter@gmail.com>
 * Contributor Stefan Wallentowitz <stefan.wallentowitz@tum.de>
 *
 * The authors hereby grant permission to use, copy, modify, distribute,
 * and license this software and its documentation for any purpose, provided
 * that existing copyright notices are retained in all copies and that this
 * notice is included verbatim in any distributions. No written agreement,
 * license, or royalty fee is required for any of the authorized uses.
 * Modifications to this software may be copyrighted by their authors
 * and need not follow the licensing terms described here, provided that
 * the new terms are clearly indicated on the first page of each file where
 * they apply.
 */

#include <errno.h>
#include <reent.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <sys/time.h>
#include "board.h"

/* Write is actually the only thing we provide. All other are stubs.. */

extern void _or1k_outbyte(char c);

_ssize_t
_write_r(__reent_ptr_t reent, int fd, const void *buf, size_t nbytes)
{
	int i;
	char* b = (char*) buf;

	for (i = 0; i < nbytes; i++) {
		if (*(b + i) == '\n') {
			_or1k_outbyte ('\r');
		}
		_or1k_outbyte (*(b + i));
	}
	return (nbytes);
}

void
_exit(int rc)
{
	_or1k_board_exit();
	while (1) {}
}

int
_close_r(__reent_ptr_t reent, int fildes)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

int
_execve_r(__reent_ptr_t reent, const char *name, char * const *argv,
		char * const *env)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

int
_fork_r(__reent_ptr_t reent)
{
	errno = ENOSYS;
	return -1;
}

int
_fstat_r(__reent_ptr_t reent, int fildes, struct stat *st)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

int
_getpid_r(__reent_ptr_t reent)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

int
_gettimeofday(__reent_ptr_t reent, struct timeval  *ptimeval, void *ptimezone)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

int
_isatty_r(__reent_ptr_t reent, int file)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return 0;
}

int
_kill_r(__reent_ptr_t reent, int pid, int sig)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

int
_link_r(__reent_ptr_t reent, const char *existing, const char *new)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

_off_t
_lseek_r(__reent_ptr_t reent, int file, _off_t ptr, int dir)
{
	errno = ENOSYS;
	return -1;
}

int
_open_r(__reent_ptr_t reent, const char *file, int flags, int mode)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

_ssize_t
_read_r(__reent_ptr_t reent, int file, void *ptr, size_t len)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

int
_readlink_r(__reent_ptr_t reent, const char *path, char *buf, size_t bufsize)
{
	_REENT_ERRNO(reent) = ENOSYS;
	return -1;
}

int
_stat_r(__reent_ptr_t reent, const char *path, struct stat *buf)
{
	_REENT_ERRNO(reent) = EIO;
	return -1;
}

int
_unlink_r(__reent_ptr_t reent, const char * path)
{
	_REENT_ERRNO(reent) = EIO;
	return (-1);
}

